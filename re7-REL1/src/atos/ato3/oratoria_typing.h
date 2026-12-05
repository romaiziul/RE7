#ifndef ORATORIA_TYPING_H
#define ORATORIA_TYPING_H

#include "ato3_logica.h"

// Regras da digitacao do desafio "Entre as Linhas" (Ato 3).

#define ORATORIA_MAX_LETRAS 32       // tamanho maximo de uma palavra
#define ORATORIA_TEMPO_MINIMO 7.0f   // segundos, palavras curtas
#define ORATORIA_TEMPO_MAXIMO 10.0f  // segundos, palavras longas
#define ORATORIA_PENALIDADE 0.35f    // segundos perdidos por letra errada

// Resultado de cada tecla digitada (devolvido por Oratoria_Digitar).
typedef enum {
    ORATORIA_IGNORADA, ORATORIA_LETRA_CERTA, ORATORIA_LETRA_ERRADA,
    ORATORIA_PALAVRA_CERTA, ORATORIA_PALAVRA_ERRADA
} OratoriaEntrada;

// Estado da rodada de digitacao.
typedef struct {
    EntreLinhas discurso;            // as tres palavras do discurso e a fase atual
    bool digitando, esgotou;         // digitando agora? o tempo acabou?
    int opcao, tamanho, progresso, erros; // opcao escolhida, letras da palavra, letras certas, erros
    int letras[ORATORIA_MAX_LETRAS]; // codepoints, preservando os acentos
    int ordem[ORATORIA_MAX_LETRAS];  // indices unicos: letras repetidas sao distintas
    float limite, restante;          // tempo total e tempo que falta (segundos)
    unsigned aleatorio;              // estado do sorteio das letras
} Oratoria;

void Oratoria_Iniciar(Oratoria *jogo, Ato3Ajuda modo, unsigned semente);
bool Oratoria_Selecionar(Oratoria *jogo, int opcao);
OratoriaEntrada Oratoria_Digitar(Oratoria *jogo, int codepoint);
void Oratoria_Atualizar(Oratoria *jogo, float dt);
bool Oratoria_Avancar(Oratoria *jogo);

#endif
