// tokens.c
// Pontuacao do jogo: a barra de tokens da IA, de 0 a 3.
// Cada vez que a Lia aceita ajuda da IA a barra perde tokens; quando faz
// sozinha, recupera. No fim do Ato 3, a barra decide se o final e bom
// (pelo menos 1 token) ou ruim (barra em 0). Os tres atos usam estas funcoes.
#include "tokens.h"

// valor atual da barra (0 a TOKENS_MAX)
static int  tokens = TOKENS_MAX;
// o token de reserva do Ato 3 so pode ser usado uma vez por partida
static bool reservaUsada = false;

// Novo jogo: barra cheia e reserva disponivel de novo.
void Tokens_Reiniciar(void)
{
    tokens = TOKENS_MAX;
    reservaUsada = false;
}

// A IA ajudou um pouco: perde 1 token, sem passar de 0.
void Tokens_Gastar(void)
{
    if (tokens > 0) tokens--;
}

// A Lia fez sozinha: ganha 1 token, sem passar de TOKENS_MAX.
void Tokens_Recuperar(void)
{
    if (tokens < TOKENS_MAX) tokens++;
}

// A IA fez tudo pela Lia: a barra vai a 0 e a IA fica offline.
void Tokens_Zerar(void) { tokens = 0; }

// Consultas usadas pelos atos e pela barra desenhada na tela.
int Tokens_Valor(void) { return tokens; }

bool Tokens_IAOffline(void) { return tokens == 0; }

// Inicio do Ato 3: se a barra esta em 0 e a reserva ainda nao foi usada,
// a barra volta para 1. Devolve true so quando a reserva entra.
bool Tokens_UsarReserva(void)
{
    if (tokens != 0 || reservaUsada) return false;
    reservaUsada = true;
    tokens = 1;
    return true;
}

bool Tokens_ReservaUsada(void) { return reservaUsada; }

// Usada ao carregar o save. O valor lido do arquivo e limitado a 0..TOKENS_MAX
// para o jogo nunca ficar com uma barra invalida.
void Tokens_Restaurar(int valor, bool reservaFoiUsada)
{
    if (valor < 0) valor = 0;
    if (valor > TOKENS_MAX) valor = TOKENS_MAX;

    tokens = valor;
    reservaUsada = reservaFoiUsada;
}
