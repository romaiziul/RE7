#include "audio_manager.h"
#include "raylib.h"
#include <string.h>

// =====================================================
// GERENCIADOR DE AUDIO
// Carrega os efeitos sonoros uma vez, toca a musica de fundo de cada cena
// e guarda os volumes. Se um arquivo de som faltar, o jogo continua sem ele.
// =====================================================

// efeitos sonoros carregados (um por EfeitoSonoro) e se cada um carregou
static Sound sons[SOM_TOTAL] = {0};
static bool carregado[SOM_TOTAL] = {0};
static bool inicializado = false;     // dispositivo de audio pronto

static float volumeMusica = 0.5f;
static float volumeEfeitos = 0.8f;
static bool musicaMutada = false;

// caminho de cada efeito, na ordem do enum EfeitoSonoro (audio_manager.h)
static const char *caminhos[SOM_TOTAL] = {
    [SOM_MOUSE]   = "assets/sounds/mouse.wav",
    [SOM_DIALOGO] = "assets/sounds/dialogo.wav",
    [SOM_PASSADO] = "assets/sounds/passado.wav",
    [SOM_ACERTO]  = "assets/sounds/acerto.wav",
    [SOM_ERRO]    = "assets/sounds/erro.wav"
};

// musica tocando agora; musicaAtual guarda o caminho para nao reiniciar a mesma faixa
static Music musica = {0};
static bool musicaCarregada = false;
static char musicaAtual[256] = "";

// Mantem o volume entre 0 (mudo) e 1 (maximo).
static float LimitarVolume(float volume)
{
    if (volume < 0.0f) return 0.0f;
    if (volume > 1.0f) return 1.0f;
    return volume;
}

// Aplica o volume da musica, respeitando o mudo.
static void AplicarVolumeMusica(void)
{
    if (musicaCarregada)
        SetMusicVolume(musica, musicaMutada ? 0.0f : volumeMusica);
}

// Liga o dispositivo de audio e carrega todos os efeitos sonoros.
// Um som que nao existe ou nao carrega so gera um aviso no terminal.
void AudioManager_Init(void)
{
    if (inicializado) return;

    InitAudioDevice();
    if (!IsAudioDeviceReady()) {
        TraceLog(LOG_WARNING, "Nao foi possivel iniciar o audio");
        return;
    }

    inicializado = true;

    for (int i = 0; i < SOM_TOTAL; i++) {
        if (!FileExists(caminhos[i])) {
            TraceLog(LOG_WARNING, "Som nao encontrado: %s", caminhos[i]);
            continue;
        }

        sons[i] = LoadSound(caminhos[i]);
        carregado[i] = sons[i].frameCount > 0;
        if (carregado[i])
            SetSoundVolume(sons[i], volumeEfeitos);
        else
            TraceLog(LOG_WARNING, "Falha ao carregar: %s", caminhos[i]);
    }
}

// Toca um efeito sonoro. Ignora valores fora do enum e sons que nao carregaram.
void AudioManager_Play(EfeitoSonoro efeito)
{
    if (!inicializado || efeito < 0 || efeito >= SOM_TOTAL) return;
    if (carregado[efeito]) {
        SetSoundVolume(sons[efeito], volumeEfeitos);
        PlaySound(sons[efeito]);
    }
}

// Para e descarrega a musica atual.
void AudioManager_StopMusic(void)
{
    if (musicaCarregada) {
        StopMusicStream(musica);
        UnloadMusicStream(musica);
        musica = (Music){0};
        musicaCarregada = false;
    }
    musicaAtual[0] = '\0';
}

// Troca a musica de fundo, comecando em segundoInicial. Se a faixa pedida ja
// esta tocando, nao faz nada. strncpy copia o caminho sem passar do tamanho
// de musicaAtual, e a ultima posicao sempre recebe '\0'.
void AudioManager_PlayMusicFrom(const char *caminho, float segundoInicial)
{
    if (!inicializado || caminho == NULL) return;
    if (strcmp(musicaAtual, caminho) == 0) return;

    AudioManager_StopMusic();

    strncpy(musicaAtual, caminho, sizeof(musicaAtual) - 1);
    musicaAtual[sizeof(musicaAtual) - 1] = '\0';

    if (!FileExists(caminho)) {
        TraceLog(LOG_WARNING, "Musica nao encontrada: %s", caminho);
        return;
    }

    musica = LoadMusicStream(caminho);
    if (musica.frameCount == 0) {
        TraceLog(LOG_WARNING, "Falha ao carregar musica: %s", caminho);
        return;
    }

    musica.looping = true;
    musicaCarregada = true;
    AplicarVolumeMusica();
    PlayMusicStream(musica);

    // Pula o comeco da faixa (ex.: silencio inicial)
    if (segundoInicial > 0.0f)
        SeekMusicStream(musica, segundoInicial);
}

// Troca a musica de fundo, tocando desde o inicio.
void AudioManager_PlayMusic(const char *caminho)
{
    AudioManager_PlayMusicFrom(caminho, 0.0f);
}

// Precisa ser chamada a cada quadro para a musica continuar tocando.
void AudioManager_Update(void)
{
    if (inicializado && musicaCarregada)
        UpdateMusicStream(musica);
}

// Volumes da musica e dos efeitos (0 a 1).
void AudioManager_SetMusicVolume(float volume)
{
    volumeMusica = LimitarVolume(volume);
    AplicarVolumeMusica();
}

float AudioManager_GetMusicVolume(void)
{
    return volumeMusica;
}

void AudioManager_SetEffectsVolume(float volume)
{
    volumeEfeitos = LimitarVolume(volume);
    for (int i = 0; i < SOM_TOTAL; i++)
        if (carregado[i]) SetSoundVolume(sons[i], volumeEfeitos);
}

float AudioManager_GetEffectsVolume(void)
{
    return volumeEfeitos;
}

// Mudo da musica: os efeitos continuam tocando. A tecla F2 usa estas funcoes.
void AudioManager_SetMusicMuted(bool muted)
{
    musicaMutada = muted;
    AplicarVolumeMusica();
}

void AudioManager_ToggleMusicMute(void)
{
    AudioManager_SetMusicMuted(!musicaMutada);
}

bool AudioManager_IsMusicMuted(void)
{
    return musicaMutada;
}

void AudioManager_ToggleMute(void)
{
    AudioManager_ToggleMusicMute();
}

bool AudioManager_IsMuted(void)
{
    return AudioManager_IsMusicMuted();
}

// Libera os sons e a musica e desliga o audio ao fechar o jogo.
void AudioManager_Close(void)
{
    if (!inicializado) return;

    AudioManager_StopMusic();
    for (int i = 0; i < SOM_TOTAL; i++) {
        if (carregado[i]) {
            UnloadSound(sons[i]);
            sons[i] = (Sound){0};
            carregado[i] = false;
        }
    }

    CloseAudioDevice();
    inicializado = false;
}
