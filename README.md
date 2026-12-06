# 🎮 PROJETO INTEGRADOR - TEAM 2

<p align="center">
  <img src="re7-REL1/assets/comum/logo.png" alt="Logo Re:7" width="250">
</p>

<p align="center">
  <strong>2007 ligou, você vai atender?</strong>
</p>

---

## 📑 Sumário

- [Sobre o Projeto](#sobre)
- [Jogo completo em C (PIF, Unidade 2)](#unidade2)
  - [Novidades da Unidade 2](#novidades)
  - [Onde usamos ponteiros](#ponteiros)
- [Gestão do Projeto](#gestao)
- [Épicos e Histórias de Usuário](#epicos)
- [Repositórios e versões do jogo](#repositorios)
- [Demonstração da Solução](#demonstracao)
  - [Protótipo Lo-Fi](#prototipo)
  - [Núcleo do Jogo em C (PIF, Unidade 1)](#entrega-pif)
- [Colaboração e evidências](#colaboracao)
- [Equipe](#equipe)
- [Organização do Repositório](#organizacao)
- [Links Importantes](#links)

---

<a id="sobre"></a>
## 📖 Sobre o Projeto

**Re:7** é um projeto desenvolvido por estudantes do segundo período de **ADS**, da **CESAR School**, como parte de um Projeto Integrador que visa utilizar conhecimentos de todas as cadeiras simultaneamente.

O projeto consiste no desenvolvimento de uma visual novel interativa em linguagem C, na qual o jogador acompanha uma personagem adulta que, com a intervenção de uma Inteligência Artificial, é transportada de volta para 2007 e precisa lidar novamente com situações e escolhas de sua adolescência.

A proposta combina narrativa interativa, tomada de decisões e elementos visuais inspirados na estética digital dos anos 2000, buscando dialogar tanto com pessoas que vivenciaram esse período quanto com uma geração mais jovem familiarizada com o retorno da estética Y2K.

Nosso objetivo é desenvolver uma experiência narrativa interativa que explore, de forma lúdica, a relação entre tecnologia, escolhas e diferentes perspectivas geracionais, aplicando os conhecimentos de programação e desenvolvimento de software trabalhados ao longo do Projeto Integrador.

---

## 🎯 Objetivo

Desenvolver um jogo educativo de escolhas e consequências voltado ao letramento crítico em Inteligência Artificial.

### Objetivos específicos

* Desenvolver um jogo educativo sobre letramento em IA, baseado em escolhas e consequências.
* Entregar um jogo funcional e validá-lo por meio de testes com usuários.
* Criar um MVP compatível com o conhecimento da equipe, o prazo e as tecnologias disponíveis.
* Promover a compreensão crítica sobre o uso, funcionamento, limites e riscos da IA.
* Concluir e validar o jogo até o final do semestre, em aproximadamente 4 meses.

---

## 🎮 Sobre o Jogo

**Gênero:** Visual Novel / RPG de escolhas

**Tema:** Letramento em Inteligência Artificial, uso crítico da tecnologia e tomada de decisões.

**Ambientação:** 2007, em uma representação inspirada na cultura, tecnologia e estética digital dos anos 2000.

**Público-alvo:** Adolescentes e jovens adultos, incluindo tanto usuários familiarizados com ferramentas de IA quanto pessoas com pouco conhecimento sobre seu funcionamento, limites e riscos.

**Duração estimada:** Aproximadamente 6 minutos para o MVP.

### 📜 Sinopse

Após uma interação inesperada com uma Inteligência Artificial, uma mulher adulta é transportada de volta para 2007, período em que ainda era adolescente.

Para encontrar uma forma de retornar ao presente, ela deverá enfrentar situações e desafios com a ajuda de uma IA que parece saber mais do que deveria.

Ao longo da história, o jogador deverá tomar decisões, solucionar desafios e interagir com diferentes recursos de Inteligência Artificial. Suas escolhas permitem explorar, de forma lúdica, possibilidades, limitações e riscos relacionados ao uso dessas tecnologias.

---

## ✨ Principais Funcionalidades

O projeto prevê as seguintes funcionalidades:

* 💬 **Sistema de diálogos:** progressão da narrativa por meio de diálogos entre personagens e interação com a IA.

* 🔀 **Sistema de escolhas e consequências:** decisões tomadas pelo jogador podem alterar diálogos, acontecimentos e o desenvolvimento da narrativa.

* 🧩 **Minijogos e desafios interativos:** atividades integradas à história que apresentam diferentes situações relacionadas ao uso e funcionamento da Inteligência Artificial.

* 🤖 **Interações voltadas ao letramento em IA:** situações que abordam possibilidades, limitações e riscos da tecnologia dentro do contexto da narrativa.

* 🖥️ **Ambientação inspirada em 2007:** cenários e interfaces baseados na estética, cultura e tecnologias digitais dos anos 2000.

* 📊 **Feedback das decisões:** apresentação das consequências das escolhas e do desempenho nos desafios, incentivando a reflexão sobre as decisões tomadas.

---

## ⚙️ Tecnologias e Ferramentas

Para o desenvolvimento e gerenciamento do projeto, utilizamos:

* **C** — linguagem de programação utilizada para o desenvolvimento da lógica e das funcionalidades do jogo.
* **Raylib** — biblioteca utilizada para o desenvolvimento da interface gráfica, gerenciamento de imagens, textos, áudio e interações do jogo.
* **Figma** — utilizado para prototipação das interfaces e definição da identidade visual do jogo.
* **GitHub** — utilizado para versionamento, armazenamento e colaboração no código do projeto.
* **Jira** — utilizado para organização das tarefas, gerenciamento do backlog e acompanhamento do desenvolvimento.
* **Trello** — utilizado como ferramenta complementar de acompanhamento das atividades.
* **Canva** — utilizado para criação de elementos gráficos e materiais visuais do projeto.
* **PlantUML** — utilizado para construção e documentação dos diagramas de atividades.

---

<a id="unidade2"></a>
# 🧠 Jogo completo em C (PIF, Unidade 2)

Na Unidade 1, entregamos o núcleo do jogo com uma missão. Nesta unidade, o Re:7 virou o jogo completo, com três atos, minijogos, escolhas que mudam o final e uma barra de tokens que funciona como pontuação.

O código fica na pasta [`re7-REL1`](re7-REL1). O jogo é compilado e executado pelo terminal e abre uma janela da biblioteca raylib.

## 🛠️ Como compilar e executar

### Requisitos

- Windows com o compilador **GCC** (MinGW-w64, por exemplo o w64devkit que vem com a raylib)
- Biblioteca **raylib** em `C:/raylib/raylib/src`

### Compilar

Abra o PowerShell na raiz do repositório e entre na pasta do jogo:

```powershell
cd re7-REL1
```

Depois rode o script de compilação:

```powershell
.\build.ps1
```

O script compila todos os arquivos `.c` de `src` e gera o `re7.exe`. Se o PowerShell bloquear a execução de scripts, use:

```powershell
powershell -ExecutionPolicy Bypass -File .\build.ps1
```

Para compilar sem o script, com o `gcc` direto no terminal (ainda dentro de `re7-REL1`):

```powershell
$fontes = Get-ChildItem src -Recurse -Filter *.c | ForEach-Object { $_.FullName }
$pastas = Get-ChildItem src -Recurse -Directory | ForEach-Object { "-I" + $_.FullName }
gcc $fontes -o re7.exe -Isrc $pastas -IC:/raylib/raylib/src -LC:/raylib/raylib/src -lraylib -lopengl32 -lgdi32 -lwinmm
```

### Executar

Ainda dentro de `re7-REL1`:

```powershell
.\re7.exe
```

> O jogo precisa ser aberto a partir da pasta `re7-REL1`, porque lê as imagens, as fontes e os sons em `assets/`.

### Como jogar

| Tecla | Ação |
|---|---|
| Mouse | Clicar nos botões, nos objetos do quarto e arrastar os caracteres da senha |
| ESPAÇO ou ENTER | Avançar as falas |
| ESC | Abrir o menu de pausa, de onde dá para voltar ao menu principal |
| F1 | Mostrar ou esconder a ajuda no quarto |
| F2 | Ligar ou desligar a música |
| F11 | Tela cheia |
| Corrida (Ato 2) | ESPAÇO, W ou seta para cima para pular |
| Janelas da IA | Clique, ou teclas 1 e 2 |
| Entre as Linhas (Ato 3) | A, W, D ou as setas para escolher a palavra; teclado para digitar |

<a id="novidades"></a>
## 🆕 Novidades da Unidade 2

### Missões

A Unidade 1 tinha uma missão. Agora são três missões jogáveis do início ao fim, uma por ato, e um epílogo:

1. **Ato 1, a senha do computador:** a Lia descobre a senha do seu PC de 2007 por lógica proposicional. Na primeira etapa, escolhe os quatro caracteres certos. Na segunda, monta a ordem seguindo quatro dicas, uma para cada conectivo (E, NÃO, OU, SE... ENTÃO). Depois de três erros, a IA oferece ajuda, que custa um token.
2. **Ato 2, a corrida até a escola:** um minijogo de obstáculos, o reencontro no corredor e a escolha de como a Lia vai escrever o discurso: a IA escreve tudo, a IA dá só uma ideia ou a Lia escreve com o João.
3. **Ato 3, Entre as Linhas:** no auditório, o discurso tem três palavras borradas. Para cada uma, a jogadora escolhe a palavra certa e depois digita essa palavra com as letras embaralhadas, contra o tempo.

O jogo tem quatro finais: um final bom (o epílogo) e três finais ruins, que dependem das escolhas e da barra de tokens. Ao final, o jogo pergunta se a jogadora quer jogar de novo ou voltar ao menu.

### Pontuação: a barra de tokens

A barra começa com 3 tokens. Aceitar ajuda da IA gasta tokens, e fazer as coisas sozinha recupera. A barra no fim do Ato 3 decide se a Lia chega ao final bom (`src/systems/tokens.c`).

### Onde estão os conteúdos dos Capítulos 4, 5, 7 e 8

| Conteúdo | Onde está no código |
|---|---|
| `if`, `else if`, `switch-case` e operador ternário | Menu principal com `switch` sobre o enum `OpcaoMenu` (`src/core/game.c`, função `UpdateGame`). Troca de tela com `switch` sobre `GameScreen` em `UpdateGame` e `DrawGame`. Ternários nas cores e textos, como em `src/atos/ato3/entre_linhas.c` |
| Funções, protótipos e modularização | Cada módulo tem um `.h` com os protótipos, incluídos em `main.c` antes da `main()`. Menu: `UpdateGame` e `DrawGame`. Exibição das perguntas: `DesenharJanelaOpcoes` (Ato 3) e `LadoPistas` (senha). Correção das respostas: `OrdemCorreta` e `FragmentosCorretos` (senha), `Oratoria_Digitar` (Ato 3). Pontuação: `Tokens_Gastar`, `Tokens_Recuperar` e `Tokens_Zerar` |
| Vetores e matrizes | Vetores de structs com os dados das missões (`ETAPAS_COM_AJUDA` e `ETAPAS_SOZINHA` em `src/atos/ato3/ato3_logica.c`, falas em `src/atos/*/story_*.c`). Matriz `menuPaths[4][3]` com as imagens dos botões (`src/engine/assets.c`) |
| Strings e `string.h` | `strcmp` para comparar falantes e a música atual, `strncpy` com `sizeof - 1` e `'\0'` no fim (`src/engine/audio_manager.c`), `snprintf` com `sizeof` na quebra de linha das falas (`src/engine/ui.c`), `memset` |
| `struct` e `typedef` | `GameState`, `Dialogue`, `Scene`, `Ato3Etapa`, `Oratoria`, `Assets` |
| `enum` | `GameScreen` (estado do jogo), `EstadoCampanha`, `MotivoFinalRuim`, `Ato3Ajuda`, `OpcaoMenu`, `EfeitoSonoro` |

Os dados das missões ficam em vetores de structs, separados da lógica. Cada palavra do Ato 3 é um `Ato3Etapa`, com a palavra, as opções, o índice da opção correta e as falas de erro. As dicas e os caracteres da senha ficam em vetores no topo de `src/atos/ato1/senha.c`.

### Validação das entradas

O jogo não trava nem fecha quando a jogadora faz algo inesperado:

- No menu, um clique fora dos botões é ignorado e o menu continua esperando uma opção válida.
- Na senha, a ordem só é conferida com as quatro posições preenchidas. Se faltar alguma, aparece o aviso "Preencha as quatro posições antes de confirmar."
- A ajuda da IA só pode ser aceita se ainda houver token na barra. Sem token, a jogadora continua sozinha.
- No Entre as Linhas, só as teclas A, W, D e as setas escolhem uma opção. Na digitação, números, símbolos e teclas de controle são ignorados, e uma letra errada só desconta tempo.
- A tecla usada para escolher a palavra não vira a primeira letra da resposta.
- Se a janela perde o foco, o desafio pausa e descarta o que foi digitado.
- Se o save não puder ser gravado, o jogo mostra "Não foi possível salvar. Tente novamente." e continua.
- Se faltar um arquivo de imagem ou de som, o jogo mostra um aviso no terminal e continua sem ele.

<a id="ponteiros"></a>
### Onde usamos ponteiros (Cap. 9)

O uso de ponteiros é opcional nesta unidade. No Re:7, eles aparecem em quase todo o código:

- **Passagem de structs por referência:** `UpdateGame(GameState *game)` e `DrawGame` recebem o estado do jogo por ponteiro e alteram a tela, a cena e as escolhas (`src/core/game.c`). Em `main.c`, `LoadAssets(&assets)` e `InitGame(&game)` preenchem as structs pelo endereço.
- **Ponteiro para struct dentro de um vetor:** `Ato3_Etapa` devolve um `const Ato3Etapa *` que aponta para a palavra da rodada atual dentro dos vetores de etapas (`src/atos/ato3/ato3_logica.c`).
- **Estado do minijogo por ponteiro:** `Oratoria_Iniciar(Oratoria *jogo, ...)` e `Oratoria_Digitar(Oratoria *jogo, ...)` alteram as letras, o progresso e o tempo da digitação (`src/atos/ato3/oratoria_typing.c`).
- **Ponteiro para ponteiro:** `LerLetra(const unsigned char **cursor)` lê uma letra e avança o cursor do texto, pulando os dois bytes de um acento (`src/atos/ato3/oratoria_typing.c`).
- **Percorrer strings com ponteiro:** em `src/atos/ato3/ato3.c`, um `const char *cursor` anda pelo texto do discurso separando as palavras.
- **Vetor de saída:** `OcultarMeioPalavra(const char *original, char *saida, int capacidade)` escreve a palavra com pontinhos no vetor recebido, sem passar da capacidade (`src/atos/ato3/entre_linhas.c`).

### Vídeo da Unidade 2

🎬 **Screencast:** [Assistir à demonstração da Unidade 2](https://drive.google.com/file/d/1c-dvuLHwVQLW1agdyA0aeU40aaZLnelD/view?usp=drive_link)

O vídeo mostra o jogo sendo compilado e aberto pelo terminal, as três missões sendo jogadas e a validação das entradas em ação.

---

<a id="gestao"></a>
# 📊 Gestão do Projeto

## 📋 Project Board

O desenvolvimento do projeto é acompanhado por meio das ferramentas de gerenciamento da equipe, permitindo visualizar as tarefas planejadas, em andamento e concluídas.

🔗 **Jira:** [Acessar Jira](https://csprj-adsr-2p-e2.atlassian.net/jira/software/c/projects/PI2/boards/2/timeline?selectedIssue=PI2-81)

🔗 **Trello:** [Acessar Trello](https://trello.com/b/t0u8Iplf)

Para conhecer as orientações de configuração do ambiente, compilação e execução do jogo, organização de branches, commits, pull requests, testes e registro da programação em pares, consulte o seguinte link:

📘 **Guia de contribuição:** [CONTRIBUTING.md](https://github.com/anaritamoura/projeto2-squad2/blob/main/CONTRIBUTING.md)

**Última atualização:** 03/12/2026

---

<a id="epicos"></a>
# 📚 Épicos e Histórias de Usuário

As histórias de usuário representam as principais funcionalidades e experiências previstas para o **Re:7**.

Para garantir a rastreabilidade entre requisitos, modelagem e prototipação, as histórias possuem acesso aos seus respectivos diagramas de atividades protótipos Lo-Fi e, quando disponíveis, Hi-Fi.

As telas e os fluxos estão organizados por história em [`docs/prototipos`](https://github.com/anaritamoura/projeto2-squad2/tree/main/docs/prototipos). As pastas US11 a US16 também possuem índices com os links dos protótipos e dos arquivos.

**Status:** ⏳ A fazer • 🔄 Em andamento • ✅ Concluído

## 🎮 EPIC 1 — Menu e Controle de Sessão

| Story | Descrição | Modelagem | Protótipo | Status |
|---|---|:---:|:---:|:---:|
| `US01` | Iniciar novo jogo | [Diagrama](https://github.com/anaritamoura/projeto2-squad2/blob/main/docs/diagramas/US01-diagrama-atividades.png) | [Lo-Fi](https://www.figma.com/proto/SOWkT7Av6D6rrZESX9XgtQ/Prot%C3%B3tipo-FDS-Entrega-2?node-id=0-1&p=f&t=vSc3FPiyOPwirv8F-0&scaling=contain&content-scaling=fixed&starting-point-node-id=11%3A10&show-proto-sidebar=1) / [Hi-Fi](https://drive.google.com/file/d/1xw17i9gdloGMo8wrCM0RVy36mNwig1Xm/view?usp=sharing) | ✅ |
| `US14` | Sair ou retornar ao menu | [Diagrama](https://github.com/anaritamoura/projeto2-squad2/blob/main/docs/diagramas/US14-diagrama-atividades.png) | [Lo-Fi](https://www.figma.com/proto/SOWkT7Av6D6rrZESX9XgtQ/Prot%C3%B3tipo---FDS---Entrega-2?node-id=277-39&p=f&t=1PD0gciLPUfIR1Lr-0&scaling=contain&content-scaling=fixed&page-id=0%3A1&starting-point-node-id=277%3A39&show-proto-sidebar=1) / [Hi-Fi](https://drive.google.com/file/d/1alnN_eCxFPP-PMcsIs-1eZtsNNcv9-dV/view?usp=sharing) | ✅ |

---

## ⏳ EPIC 2 — Introdução e Viagem no Tempo

| Story | Descrição | Modelagem | Protótipo | Status |
|---|---|:---:|:---:|:---:|
| `US02` | Introdução da protagonista | [Diagrama](https://github.com/anaritamoura/projeto2-squad2/blob/main/docs/diagramas/US02-diagrama-atividades.png) | [Lo-Fi](https://www.figma.com/proto/SOWkT7Av6D6rrZESX9XgtQ/Prot%C3%B3tipo-FDS-Entrega-2?node-id=0-1&p=f&t=vSc3FPiyOPwirv8F-0&scaling=contain&content-scaling=fixed&starting-point-node-id=8%3A6&show-proto-sidebar=1) / [Hi-Fi](https://drive.google.com/file/d/1xw17i9gdloGMo8wrCM0RVy36mNwig1Xm/view?usp=sharing) | ✅ |
| `US03` | Transporte para 2007 | [Diagrama](https://github.com/anaritamoura/projeto2-squad2/blob/main/docs/diagramas/US03-diagrama-atividades.png) | [Lo-Fi](https://www.figma.com/design/SOWkT7Av6D6rrZESX9XgtQ/Prot%C3%B3tipo---FDS---Entrega-2?node-id=8-8&t=vSc3FPiyOPwirv8F-4) / [Hi-Fi](https://drive.google.com/file/d/1xw17i9gdloGMo8wrCM0RVy36mNwig1Xm/view?usp=sharing) | ✅ |

---

## 💬 EPIC 3 — Sistema de Diálogo e Narrativa

| Story | Descrição | Modelagem | Protótipo | Status |
|---|---|:---:|:---:|:---:|
| `US04` | Caixa de diálogo com identificação do falante | [Diagrama](https://github.com/anaritamoura/projeto2-squad2/blob/main/docs/diagramas/US04-diagrama-atividades.png) | [Lo-Fi](https://www.figma.com/proto/SOWkT7Av6D6rrZESX9XgtQ/Prot%C3%B3tipo-FDS-Entrega-2?node-id=0-1&p=f&t=vSc3FPiyOPwirv8F-0&scaling=contain&content-scaling=fixed&starting-point-node-id=9%3A42&show-proto-sidebar=1) / [Hi-Fi](https://drive.google.com/file/d/1xw17i9gdloGMo8wrCM0RVy36mNwig1Xm/view?usp=sharing) | ✅ |
| `US05` | Avançar diálogos por comando | [Diagrama](https://github.com/anaritamoura/projeto2-squad2/blob/main/docs/diagramas/US05-diagrama-atividades.png) | [Lo-Fi](https://www.figma.com/proto/SOWkT7Av6D6rrZESX9XgtQ/Prot%C3%B3tipo-FDS-Entrega-2?node-id=0-1&p=f&t=vSc3FPiyOPwirv8F-0&scaling=contain&content-scaling=fixed&starting-point-node-id=9%3A41&show-proto-sidebar=1) / [Hi-Fi](https://drive.google.com/file/d/1xw17i9gdloGMo8wrCM0RVy36mNwig1Xm/view?usp=sharing) | ✅ |
| `US06` | Interagir com a IA durante a história | [Diagrama](https://github.com/anaritamoura/projeto2-squad2/blob/main/docs/diagramas/US06-diagrama-atividades.png) | [Lo-Fi](https://www.figma.com/proto/SOWkT7Av6D6rrZESX9XgtQ/Prot%C3%B3tipo-FDS-Entrega-2?node-id=0-1&p=f&t=vSc3FPiyOPwirv8F-0&scaling=contain&content-scaling=fixed&starting-point-node-id=11%3A12&show-proto-sidebar=1) / [Hi-Fi](https://drive.google.com/file/d/1xw17i9gdloGMo8wrCM0RVy36mNwig1Xm/view?usp=sharing) | ✅ |

---

## 🔀 EPIC 4 — Escolhas e Consequências Narrativas

| Story | Descrição | Modelagem | Protótipo | Status |
|---|---|:---:|:---:|:---:|
| `US07` | Escolhas alteram diálogos ou acontecimentos | [Diagrama](https://github.com/anaritamoura/projeto2-squad2/blob/main/docs/diagramas/US07-diagrama-atividades.png) | [Lo-Fi](https://www.figma.com/proto/SOWkT7Av6D6rrZESX9XgtQ/Prot%C3%B3tipo-FDS-Entrega-2?node-id=0-1&p=f&t=vSc3FPiyOPwirv8F-0&scaling=contain&content-scaling=fixed&starting-point-node-id=9%3A14&show-proto-sidebar=1) | ⏳ |
| `US15` | Desfecho influenciado pelas escolhas | [Diagrama](https://github.com/anaritamoura/projeto2-squad2/blob/main/docs/diagramas/US15-diagrama-atividades.png) | [Lo-Fi](https://www.figma.com/proto/SOWkT7Av6D6rrZESX9XgtQ/Prot%C3%B3tipo---FDS---Entrega-2?node-id=277-43&p=f&t=1PD0gciLPUfIR1Lr-0&scaling=contain&content-scaling=fixed&page-id=0%3A1&starting-point-node-id=277%3A43&show-proto-sidebar=1) / [Hi-Fi](https://drive.google.com/file/d/1xw17i9gdloGMo8wrCM0RVy36mNwig1Xm/view?usp=sharing) | ✅ |
| `US16` | Tela de encerramento | [Diagrama](https://github.com/anaritamoura/projeto2-squad2/blob/main/docs/diagramas/US16-diagrama-atividades.png) | [Lo-Fi](https://www.figma.com/proto/SOWkT7Av6D6rrZESX9XgtQ/Prot%C3%B3tipo---FDS---Entrega-2?node-id=277-47&p=f&t=1PD0gciLPUfIR1Lr-0&scaling=contain&content-scaling=fixed&page-id=0%3A1&starting-point-node-id=277%3A47&show-proto-sidebar=1) / [Hi-Fi](https://drive.google.com/file/d/11SMqcWYKV2sYlrRTrBKdvBf2th4eqQNh/view?usp=sharing) | ✅ |

---

## 💿 EPIC 5 — Exploração de Cenários de 2007

| Story | Descrição | Modelagem | Protótipo | Status |
|---|---|:---:|:---:|:---:|
| `US08` | Explorar o quarto da protagonista | [Diagrama](https://github.com/anaritamoura/projeto2-squad2/blob/main/docs/diagramas/US08-diagrama-atividades.png) | [Lo-Fi](https://www.figma.com/proto/SOWkT7Av6D6rrZESX9XgtQ/Prot%C3%B3tipo-FDS-Entrega-2?node-id=0-1&p=f&t=ozYy6Xxx5UzFB3RU-0&scaling=contain&content-scaling=fixed&starting-point-node-id=9%3A5&show-proto-sidebar=1) / [Hi-Fi](https://drive.google.com/file/d/1xw17i9gdloGMo8wrCM0RVy36mNwig1Xm/view?usp=sharing) | ✅ |
| `US09` | Cena no ambiente escolar | [Diagrama](https://github.com/anaritamoura/projeto2-squad2/blob/main/docs/diagramas/US09-diagrama-atividades.png) | [Lo-Fi](https://www.figma.com/proto/SOWkT7Av6D6rrZESX9XgtQ/Prot%C3%B3tipo-FDS-Entrega-2?node-id=0-1&p=f&t=vSc3FPiyOPwirv8F-0&scaling=contain&content-scaling=fixed&starting-point-node-id=9%3A19&show-proto-sidebar=1) | ⏳ |
| `US10` | Tecnologia e cultura dos anos 2000 | [Diagrama](https://github.com/anaritamoura/projeto2-squad2/blob/main/docs/diagramas/US10-diagrama-atividades.png) | [Lo-Fi](https://www.figma.com/proto/SOWkT7Av6D6rrZESX9XgtQ/Prot%C3%B3tipo-FDS-Entrega-2?node-id=0-1&p=f&t=vSc3FPiyOPwirv8F-0&scaling=contain&content-scaling=fixed&starting-point-node-id=9%3A20&show-proto-sidebar=1) / [Hi-Fi](https://drive.google.com/file/d/1xw17i9gdloGMo8wrCM0RVy36mNwig1Xm/view?usp=sharing) | ✅ |

---

## 🖱️ EPIC 6 — Interface e Usabilidade

| Story | Descrição | Modelagem | Protótipo | Status |
|---|---|:---:|:---:|:---:|
| `US11` | Feedback visual em opções interativas | [Diagrama](https://github.com/anaritamoura/projeto2-squad2/blob/main/docs/diagramas/US11-diagrama-atividades.png) | [Lo-Fi](https://www.figma.com/proto/SOWkT7Av6D6rrZESX9XgtQ/Prot%C3%B3tipo---FDS---Entrega-2?node-id=277-8&p=f&t=1PD0gciLPUfIR1Lr-0&scaling=contain&content-scaling=fixed&page-id=0%3A1&starting-point-node-id=277%3A8&show-proto-sidebar=1) / [Hi-Fi](https://drive.google.com/file/d/1xw17i9gdloGMo8wrCM0RVy36mNwig1Xm/view?usp=sharing) | ✅ |

---

## 🎧 EPIC 7 — Áudio e Imersão

| Story | Descrição | Modelagem | Protótipo | Status |
|---|---|:---:|:---:|:---:|
| `US12` | Música ambiente por cena | [Diagrama](https://github.com/anaritamoura/projeto2-squad2/blob/main/docs/diagramas/US12-diagrama-atividades.png) | [Lo-Fi](https://www.figma.com/proto/SOWkT7Av6D6rrZESX9XgtQ/Prot%C3%B3tipo---FDS---Entrega-2?node-id=277-31&p=f&t=1PD0gciLPUfIR1Lr-0&scaling=contain&content-scaling=fixed&page-id=0%3A1&starting-point-node-id=277%3A31&show-proto-sidebar=1) / [Hi-Fi](https://drive.google.com/file/d/1GI2XnuIXv_WsrAibHfJz-sT6ZhdGEibN/view?usp=sharing) | ✅ |
| `US13` | Efeitos sonoros de interações e eventos | [Diagrama](https://github.com/anaritamoura/projeto2-squad2/blob/main/docs/diagramas/US13-diagrama-atividades.png) | [Lo-Fi](https://www.figma.com/proto/SOWkT7Av6D6rrZESX9XgtQ/Prot%C3%B3tipo---FDS---Entrega-2?node-id=277-35&p=f&t=1PD0gciLPUfIR1Lr-0&scaling=contain&content-scaling=fixed&page-id=0%3A1&starting-point-node-id=277%3A35&show-proto-sidebar=1) / [Hi-Fi](https://drive.google.com/file/d/1GI2XnuIXv_WsrAibHfJz-sT6ZhdGEibN/view?usp=sharing) | ✅ |

---

## 🆕 Novas histórias de usuário — Sprint 3

As histórias de usuário US17, US19, US20, US21, US24 e US25 foram definidas após a etapa de elaboração dos diagramas de classe e protótipos Lo-Fi. Por esse motivo, não possuem esses artefatos, tendo suas funcionalidades desenvolvidas diretamente no jogo, com base nas necessidades identificadas durante o desenvolvimento.

**Legenda:** N/A (*Not Applicable*) — Não se aplica. Indica que o artefato não foi elaborado para a respectiva história de usuário.

### 🏫 Ato 2 — Reencontro na escola (Epic 8)

| Story | Descrição | Modelagem | Protótipo | Status |
|---|---|:---:|:---:|:---:|
| `US17` | Vivenciar o reencontro no corredor da escola | N/A | N/A | ✅ |

---

### 🔐 Minijogo da senha (Epic 9)

| Story | Descrição | Modelagem | Protótipo | Status |
|---|---|:---:|:---:|:---:|
| `US19` | Descobrir a senha do computador por meio de lógica proposicional | N/A | N/A | ✅ |
| `US20` | Visualizar as pistas e os avisos do desafio de senha | N/A | N/A | ✅ |
| `US21` | Receber a oferta de ajuda da IA após três erros no desafio de senha | N/A | N/A | ✅ |

---

### 🎤 Discurso / Desfecho (Epic 10)

| Story | Descrição | Modelagem | Protótipo | Status |
|---|---|:---:|:---:|:---:|
| `US24` | Escolher as palavras do discurso da protagonista | N/A | N/A | ✅ |
| `US25` | Digitar as palavras e acompanhar o resultado do discurso | N/A | N/A | ✅ |

---

<a id="demonstracao"></a>
# 🎥 Demonstração da Solução

<a id="prototipo"></a>
## 🧩 Protótipo Lo-Fi

Para demonstrar o funcionamento da solução proposta durante a etapa de prototipação, foi produzido um **screencast** apresentando o fluxo principal da experiência.

A demonstração permite compreender como o jogador navega pela solução, como as principais interações acontecem e como os fluxos definidos durante a modelagem são representados no protótipo.

O vídeo conta com áudio e/ou legenda para auxiliar na compreensão da apresentação.

🎬 **Screencast:** [Assistir à demonstração](https://github.com/user-attachments/assets/50ce844c-50ce-4cf1-9a50-a5752a2afe01)

<a id="entrega-pif"></a>
## 🧠 Núcleo do Jogo em C (PIF, Unidade 1)

Primeira versão do jogo, entregue na Unidade 1. A versão atual está na seção [Jogo completo em C (PIF, Unidade 2)](#unidade2).

Visual novel em C com a biblioteca [raylib](https://www.raylib.com/) sobre o uso ético da IA. O jogo é compilado e executado pelo terminal e abre uma janela.

O código desta entrega fica em [`entrega_pif/re7`](https://github.com/anaritamoura/projeto2-squad2/tree/main/entrega_pif/re7), no repositório projeto2-squad2.

### Requisitos

- Windows com o compilador **GCC** (MinGW-w64, por exemplo o w64devkit)
- Biblioteca **raylib** instalada para esse compilador

### Como compilar

Abra o terminal na raiz do repositório e entre na pasta do jogo:

```
cd entrega_pif/re7
```

Depois compile:

```
gcc src/*.c -o re7.exe -lraylib -lopengl32 -lgdi32 -lwinmm
```

O comando deve terminar sem erros nem avisos.

### Como executar

Ainda dentro de `entrega_pif/re7`:

```
.\re7.exe
```

> O jogo precisa ser aberto a partir da pasta `entrega_pif/re7`, porque lê as imagens em `assets/`.

### Como jogar

| Tecla | Ação |
|---|---|
| Mouse | Clicar nos botões do menu e nos objetos do quarto |
| ESPAÇO | Avançar as falas |
| ESC | Voltar ao menu (o progresso é salvo) |
| Minigame (corrida) | ESPAÇO, W ou seta para cima para pular |
| Minigame (puzzle) | WASD/setas movem, ESPAÇO atira, R reinicia a fase |
| Tela FIM | ENTER joga de novo, M volta ao menu, ESC sai |

### O que o jogo contém

- **Menu principal:** Novo Jogo, Continuar (usa o save), Créditos e Sair.
- **Missão jogável do início ao fim:** introdução em 2007, exploração do quarto, minigame de obstáculos com puzzle de 3 fases e epílogo.
- **Tratamento de entradas inválidas:** feito com laço `while` na tela final.
- **Game loop com encerramento controlado:** a tela final pergunta se o jogador quer jogar de novo ou sair.

🎬 **Screencast:** [Assistir à demonstração](https://drive.google.com/file/d/1cgYbGEYNcb32-t48MkWrdA1o_scuL_fV/view?usp=sharing)

O vídeo mostra o jogo rodando, o tratamento de erros em ação e a missão completa sendo jogada.

---

<a id="colaboracao"></a>
# 🤝 Colaboração e evidências

## Programação em pares

Durante as sprints, a equipe realizou sessões de programação em pares, remotamente por chamada com compartilhamento de tela e presencialmente na faculdade. Os integrantes alternaram entre os papéis de **piloto**, responsável por escrever o código, e **navegador**, responsável por acompanhar a implementação, revisar e discutir soluções. Além dessas sessões, a equipe analisou o código em conjunto semanalmente.

Este relato foi elaborado retrospectivamente, com base nas experiências dos participantes.

## 📋 Quadro de Gestão — Sprint 3

Registro visual do quadro de gestão utilizado para acompanhar as tarefas, a organização da sprint e o progresso do desenvolvimento do projeto.

![Quadro de gestão da Sprint 3](https://drive.google.com/drive/folders/1JemoLrRxBiMwtZaFwbBVuvdMI3xDCNB2?usp=sharing)

## Contribuições por sprint

### Sprint 1

| História | Responsável | Formato | Papéis desempenhados | Trabalho realizado |
|---|---|---|---|---|
| US01 — Iniciar novo jogo | Vitória e Aline | Remoto, com compartilhamento de tela | Piloto / Navegador | Implementação da funcionalidade de início de uma nova partida. |
| US02 — Introdução da protagonista | Vitória e Aline | Remoto, com compartilhamento de tela | Piloto / Navegador | Implementação da apresentação inicial da protagonista. |
| US03 — Transporte para 2007 | Vitória e Ana Rita | Remoto, com compartilhamento de tela | Piloto / Navegador | Implementação da transição narrativa para o ano de 2007. |
| US04 — Caixa de diálogo com identificação do falante | Vitória e Juliana | Remoto, com compartilhamento de tela | Piloto / Navegador | Implementação das caixas de diálogo com identificação dos personagens. |
| US05 — Avançar diálogos por comando | Vitória e Ana Rita | Remoto, com compartilhamento de tela | Piloto / Navegador | Implementação do avanço dos diálogos por comando do jogador. |
| US06 — Interagir com a IA | Vitória e Juliana | Remoto, com compartilhamento de tela | Piloto / Navegador | Implementação da interação com a personagem de inteligência artificial. |
| US07 — Escolhas alteram diálogos ou acontecimentos seguintes | Vitória e Luiz Mario | Remoto, com compartilhamento de tela | Piloto / Navegador | Implementação das escolhas e de suas consequências na narrativa. |
| US09 — Cena do ambiente escolar | Vitória e Juliana | Remoto, com compartilhamento de tela | Piloto / Navegador | Implementação da cena ambientada no espaço escolar. |
| US11 — Feedback visual em opções interativas | Vitória e Luiz Mario | Remoto, com compartilhamento de tela | Piloto / Navegador | Implementação dos indicadores visuais para as opções interativas. |
| US14 — Sair ou retornar ao menu | Vitória e Luiz Mario | Remoto, com compartilhamento de tela | Piloto / Navegador | Implementação das funcionalidades de pausa e retorno ao menu. |
| US15 — Desfecho influenciado pelas escolhas | Vitória e Aline | Remoto, com compartilhamento de tela | Piloto / Navegador | Implementação dos desfechos narrativos conforme as escolhas realizadas. |
| US16 — Tela de encerramento | Vitória e Ana Rita | Remoto, com compartilhamento de tela | Piloto / Navegador | Implementação da tela final e dos créditos do jogo. |

### Sprint 2

| História | Dupla | Formato | Papéis desempenhados | Trabalho realizado |
|---|---|---|---|---|
| US08 — Explorar o quarto da protagonista em 2007 | Vitória e Aline | Remoto, com compartilhamento de tela | Dev / Dev | Implementação da exploração do quarto em 2007 e integração do reprodutor de áudio com o código da história. |
| US10 — Interagir com objetos de tecnologia e cultura dos anos 2000 | Vitória e Aline | Remoto, com compartilhamento de tela | Dev / Dev | Implementação da interação com objetos do ambiente relacionados à tecnologia e à cultura dos anos 2000. |
| US12 — Música ambiente por cena | Juliana e Luiz Mario | Presencial, na faculdade | Dev / Dev | Implementação do reprodutor de áudio. |
| US13 — Efeitos sonoros | Ana Rita e Luiz Mario | Presencial, na faculdade | Dev / Dev | Inserção dos áudios no código do jogo. |

## Experiência e aprendizados

A organização da US08 foi um ponto positivo do trabalho em dupla. O acompanhamento e o revezamento permitiram discutir a implementação durante o desenvolvimento.

A principal dificuldade foi dividir a implementação dos sons entre diferentes duplas e integrar as partes ao jogo. Essa experiência indicou a necessidade de combinar previamente as responsabilidades e os pontos de integração do código.

Para a próxima sprint, a proposta é registrar cada sessão com três informações: **dupla, tarefa realizada e resultado**, além de associar o trabalho à história e ao commit ou pull request correspondente.

### Sprint 3

| História | Dupla | Formato | Papéis desempenhados | Trabalho realizado | Commits | Pull requests |
|---|---|---|---|---|---|---|
| US17 — Vivenciar o reencontro no corredor da escola | Vitória | Individual, remoto | Dev | Definição da composição visual do corredor, dos personagens e da sequência dos diálogos. Implementação do cenário em C/Raylib e integração das falas à caixa de diálogo existente. | [commit](https://github.com/romaiziul/RE7/commit/a8eae4c), [commit](https://github.com/romaiziul/RE7/commit/f09cebb), [commit](https://github.com/romaiziul/RE7/commit/7229f9f) | [#4](https://github.com/romaiziul/RE7/pull/4), [#6](https://github.com/romaiziul/RE7/pull/6), [#7](https://github.com/romaiziul/RE7/pull/7) |
| US19 — Descobrir a senha do computador por meio de lógica proposicional | Aline e Ana Rita | Remoto, com compartilhamento de tela | Dev / Dev | Implementação do desafio de senha dividido em duas etapas: seleção dos caracteres correspondentes às pistas e organização dos caracteres conforme as proposições lógicas para formar a senha Y2K7. | [commit](https://github.com/romaiziul/RE7/commit/18d4e96), [commit](https://github.com/romaiziul/RE7/commit/74fdd56), [commit](https://github.com/romaiziul/RE7/commit/df2e8f4), [commit](https://github.com/romaiziul/RE7/commit/fde6018) | [#2](https://github.com/romaiziul/RE7/pull/2), [#13](https://github.com/romaiziul/RE7/pull/13) |
| US20 — Visualizar as pistas e os avisos do desafio de senha | Aline e Ana Rita | Remoto, com compartilhamento de tela | Dev / Dev | Implementação da exibição permanente das pistas, do indicador de etapa, dos avisos temporários e da barra de tokens da IA durante o desafio. | [commit](https://github.com/romaiziul/RE7/commit/48a3b8e), [commit](https://github.com/romaiziul/RE7/commit/2fffaef), [commit](https://github.com/romaiziul/RE7/commit/2d8ab18), [commit](https://github.com/romaiziul/RE7/commit/1d82b3e), [commit](https://github.com/romaiziul/RE7/commit/6be1f72), [commit](https://github.com/romaiziul/RE7/commit/85e2b05) | [#2](https://github.com/romaiziul/RE7/pull/2), [#9](https://github.com/romaiziul/RE7/pull/9), [#10](https://github.com/romaiziul/RE7/pull/10) |
| US21 — Receber a oferta de ajuda da IA após três erros no desafio de senha | Aline e Ana Rita | Remoto, com compartilhamento de tela | Dev / Dev | Implementação da oferta de ajuda da IA após três erros na segunda etapa, incluindo o consumo de token e a revelação das posições dos caracteres Y e K. | [commit](https://github.com/romaiziul/RE7/commit/74fdd56), [commit](https://github.com/romaiziul/RE7/commit/2d8ab18), [commit](https://github.com/romaiziul/RE7/commit/2cacfe4) | [#2](https://github.com/romaiziul/RE7/pull/2), [#9](https://github.com/romaiziul/RE7/pull/9) (um commit foi direto na main) |
| US24 — Escolher as palavras do discurso da protagonista | Juliana e Luiz Mario | Remoto, com compartilhamento de tela | Dev / Dev | Implementação da seleção das palavras incompletas do discurso, com alternativas de resposta e possibilidade de utilizar a ajuda da IA. | [commit](https://github.com/romaiziul/RE7/commit/ade5859), [commit](https://github.com/romaiziul/RE7/commit/e7f4da5), [commit](https://github.com/romaiziul/RE7/commit/85805dd) | [#5](https://github.com/romaiziul/RE7/pull/5), [#11](https://github.com/romaiziul/RE7/pull/11), [#12](https://github.com/romaiziul/RE7/pull/12) |
| US25 — Digitar as palavras e acompanhar o resultado do discurso | Juliana e Luiz Mario | Remoto, com compartilhamento de tela | Dev / Dev | Implementação da etapa de digitação das palavras embaralhadas, com cronômetro, acompanhamento do progresso, feedback visual e sonoro e apresentação do resultado final conforme o desempenho do jogador. | [commit](https://github.com/romaiziul/RE7/commit/13e386f) | [#15](https://github.com/romaiziul/RE7/pull/15) |

## Experiência e aprendizados

A implementação das histórias de usuário da Sprint 3 permitiu avançar em funcionalidades importantes do jogo, como o desafio da senha (US19, US20 e US21), o reencontro no corredor da escola (US17) e o discurso da protagonista (US24 e US25). O desenvolvimento dessas funcionalidades contribuiu para a integração e evolução do jogo.

Um dos desafios foi implementar histórias que não possuíam diagramas de classe ou protótipos Lo-Fi previamente elaborados, exigindo que as decisões fossem tomadas diretamente durante o desenvolvimento. Essa experiência reforçou a importância do planejamento, da organização do código e da comunicação entre os integrantes para garantir a integração das funcionalidades.

O trabalho realizado durante a sprint contribuiu para consolidar os conhecimentos adquiridos ao longo do projeto e reforçou a importância do trabalho colaborativo, da adaptação durante o desenvolvimento e do registro das atividades realizadas.

---

### 🎬 Screencasts

- [Screencast completo](https://drive.google.com/file/d/1E4zoEDjGyj-_PHOTH5YXoOC8qdVMXJyi/view?usp=drive_link)
- [Screencast final](https://drive.google.com/file/d/1BO8MSiHjHS3PGawnr-k0SyUEHtUU-1G1/view?usp=sharing)
- [Screencast completo — Final Ruim](https://drive.google.com/file/d/10Xi_E1tp2Wxc-0yrgBMibe7rFYUldsYL/view?usp=sharing)

### 🧪 Testes — Desafio de Oratória

Os vídeos demonstram diferentes possibilidades de execução do desafio de oratória, incluindo escolhas da jogadora, utilização da ajuda da IA e os finais possíveis.

| Cenário | Vídeo |
|---|---|
| Final Ruim — opção -1 - por tempo | [Assistir](https://drive.google.com/file/d/1UQBihoi9SJdezRZmkzo4-5nR67x8Rh7s/view?usp=sharing) |
| Final Ruim — opção -1 - erro |  [Assistir](https://drive.google.com/file/d/1cmv_ctwcl4Hd1Wx_plYARLGzaCF6p15U/view?usp=sharing) |
| Final Ruim — tentar sozinha | [Assistir](https://drive.google.com/file/d/14m2NKKSH8wWzWGBnW2WaSerSvlSh6hOQ/view?usp=sharing) |
| Final Bom — tentar sozinha | [Assistir](https://drive.google.com/file/d/1HTqn0KaP2YxdoIvEJjAC4fi2YGhZwcWm/view?usp=sharing) |
| Final Bom — opção -1 | [Assistir](https://drive.google.com/file/d/1nADtsZ9nBWASzHuejuO1qKf5vUEHl3vY/view?usp=sharing) |
| Final Ruim — IA lê o papel | [Assistir](https://drive.google.com/file/d/1rS1vuvc0SoiQi6lVcAC8EFQOoABuCLT-/view?usp=sharing) |

<a id="equipe"></a>
# 👥 Equipe

| Integrante | Papel no Projeto | Principais Responsabilidades |
|---|---|---|
| Aline Santos | Game Designer, Desenvolvedora | UX/UI e Narrativa, Desenvolvimento e implementação do produto |
| Ana Rita Correia | Product Owner, Desenvolvedora | Visão do produto e priorização do backlog, Desenvolvimento e implementação do produto |
| Juan Nunes |  |  |
| Juliana Freire | Scrum Master | Organização do fluxo e acompanhamento das tarefas |
| Leandro Luís |  |  |
| Luiz Mario | Desenvolvedor | Desenvolvimento e implementação do produto |
| Vinícius Lino | Desenvolvedor | Desenvolvimento e implementação do produto |
| Vitória Santos | Game Designer, Desenvolvedor | UX/UI, Desenvolvimento e implementação do produto |

### Perfis

* 👤 **Aline Santos** — [GitHub](https://github.com/alines91) | [LinkedIn](https://www.linkedin.com/in/aline-santos-920488111/)
* 👤 **Ana Rita Correia** — [GitHub](https://github.com/anaritamoura) | [LinkedIn](https://www.linkedin.com/in/anaritamcorreia/en)
* 👤 **Gabriel Farias** — [GitHub](https://github.com/gabrielfariaxs) | [LinkedIn](https://www.linkedin.com/in/gabrielfariaxs)
* 👤 **Juan Nunes** — [GitHub](https://github.com/JuanSVJ60)
* 👤 **Juliana Freire** — [GitHub](https://github.com/julianafreire-jpg) | [LinkedIn](https://www.linkedin.com/in/juliana-freire-40393685/)
* 👤 **Leandro Luís** —
* 👤 **Luiz Mario** — [GitHub](https://github.com/romaiziul) | [LinkedIn](https://www.linkedin.com/in/luiz-mario-moreira)
* 👤 **Vinícius Lino** — [GitHub](https://github.com/Vini-Lino)
* 👤 **Vitória Santos** — [GitHub](https://github.com/vitoriaSilva94) | [LinkedIn](https://www.linkedin.com/in/vitoria-rodrigues-493a57248/)

---

<a id="repositorios"></a>
# 🗂️ Repositórios e versões do jogo

O desenvolvimento do Re:7 está organizado em dois repositórios complementares, que armazenam diferentes etapas do projeto, seus códigos-fonte, documentação e materiais de desenvolvimento.

## 📚 Repositório de documentação e entregas

🔗 **Repositório:** [projeto2-squad2](https://github.com/anaritamoura/projeto2-squad2)

Este repositório concentra a documentação geral do Projeto Integrador e os artefatos desenvolvidos ao longo das disciplinas.

Entre seus principais conteúdos estão:

- **`docs/diagramas/`:** diagramas de atividades das histórias de usuário US01 a US16.
- **`docs/prototipos/`:** protótipos Lo-Fi e materiais de documentação organizados por história de usuário.
- **`assets/`:** imagens, identidade visual e evidências do projeto.
- **`CONTRIBUTING.md`:** orientações para configuração do ambiente e contribuição com o projeto.
- **`entrega_pif/re7/`:** núcleo do jogo desenvolvido para a entrega de PIF, utilizando C e Raylib.

A versão do jogo em `entrega_pif/re7/` possui uma estrutura modular, com arquivos responsáveis pelo gerenciamento do jogo, cenas, narrativa, quarto, minijogos, interface, recursos gráficos e áudio.

Também existe a pasta `ato1-senha/`, que contém uma implementação isolada do minijogo da senha, incluindo arquivos de código e um programa de testes próprio.

<a id="organizacao"></a>
## 🎮 Repositório do jogo integrado

🔗 **Repositório:** [RE7](https://github.com/romaiziul/RE7)

🔗 **Endereço para clonagem:** https://github.com/romaiziul/RE7.git

Este repositório concentra a versão integrada do jogo, organizada principalmente na pasta `re7-REL1/`.

Sua estrutura apresenta uma organização mais segmentada do código, com módulos específicos para cada ato e para os sistemas compartilhados.

Principais componentes:

- **`src/atos/ato1/`:** implementação do primeiro ato, incluindo o desafio de senha e sua integração com a narrativa.
- **`src/atos/ato2/`:** implementação do segundo ato, incluindo a corrida e os acontecimentos do reencontro na escola.
- **`src/atos/ato3/`:** implementação do terceiro ato, incluindo a lógica proposicional e o minijogo Entre as Linhas.
- **`src/core/`:** gerenciamento central do jogo e das cenas.
- **`src/engine/`:** gerenciamento de interface, recursos gráficos e áudio.
- **`src/systems/`:** sistemas de sala, tokens e barra de energia da IA.
- **`src/minigames/`:** módulos relacionados aos minijogos.
- **`src/dev/`:** ferramentas e funcionalidades do modo de desenvolvimento.
- **`assets/`:** recursos gráficos, personagens, cenários, músicas e efeitos sonoros organizados por ato.
- **`docs/roteiro/`:** roteiros do Ato 1, Ato 2, Ato 3, epílogo e visão geral da narrativa.
- **`testes/`:** arquivos destinados aos testes de funcionalidades e captura de telas.
- **`build.ps1`:** script utilizado para compilar o jogo.

O repositório também disponibiliza dois modos de compilação: o modo normal, que gera `re7.exe`, e o modo de desenvolvimento, que gera `re7_dev.exe` e disponibiliza ferramentas adicionais para testes.

## 🔄 Relação entre os repositórios

Os dois repositórios fazem parte do mesmo projeto, mas possuem finalidades diferentes.

O `projeto2-squad2` preserva os registros acadêmicos, documentação, protótipos, evidências e o núcleo do jogo desenvolvido para PIF.

O `RE7` concentra a evolução e integração do jogo completo, com os três atos, seus respectivos minijogos, sistemas compartilhados, recursos e testes.

Assim, para consultar a documentação e os artefatos das entregas, utilize o `projeto2-squad2`. Para acompanhar o código da versão integrada e realizar novas contribuições ao jogo, utilize o `RE7`.

---

<a id="links"></a>
# 🔗 Links Importantes

* 🧠 **Lógica proposicional nas regras do jogo (LMC):** [Acessar documento](https://docs.google.com/document/d/1CCMJ3ZQN2cUKTVnawjX9VOFAhV-Sx61QAjLISf5SJh4/edit)
* 🎨 **Figma:** [Acessar no Figma](https://www.figma.com/board/YzFyw4c14ZIFgUF8Eu8Pjm/Projeto-Integrador---Cesar-2026.2?node-id=0-1&t=iAXRReHgs6IUaz6I-1)
* 🧩 **Diagramas de Atividades:** [Acessar diagramas](https://github.com/anaritamoura/projeto2-squad2/tree/main/docs/diagramas)
* 🎥 **Screencast do Protótipo Lo-Fi:** [Assistir demonstração](https://github.com/user-attachments/assets/50ce844c-50ce-4cf1-9a50-a5752a2afe01)
* 🎥 **Screencast do Núcleo em C (PIF):** [Assistir demonstração](https://drive.google.com/file/d/1cgYbGEYNcb32-t48MkWrdA1o_scuL_fV/view?usp=sharing)
* 📋 **Jira:** [Acessar Jira](https://csprj-adsr-2p-e2.atlassian.net/jira/software/c/projects/PI2/boards/2?atlOrigin=eyJpIjoiMWEwODM2MTk4OTJhNDA4NDliMWQ0OWIxOGRmMmU0NzciLCJwIjoiaiJ9)
* 📋 **Trello:** [Acessar Board](https://trello.com/b/t0u8Iplf)
* 🎨 **Protótipo Lo-fi:** [Acessar no Figma](https://www.figma.com/proto/SOWkT7Av6D6rrZESX9XgtQ/Prot%C3%B3tipo---FDS---Entrega-2?node-id=95-194&p=f&t=YOhw8Vmu5wDwYyXY-0&scaling=contain&content-scaling=fixed&page-id=95%3A101&starting-point-node-id=95%3A194&show-proto-sidebar=1)
* 💻 **Repositório de documentação e entregas:** [Acessar projeto2-squad2](https://github.com/anaritamoura/projeto2-squad2)
* 🎮 **Repositório do jogo integrado:** [Acessar RE7](https://github.com/romaiziul/RE7)
* 📘 **Guia de contribuição:** [Consultar CONTRIBUTING.md](https://github.com/anaritamoura/projeto2-squad2/blob/main/CONTRIBUTING.md)

---

<p align="center">
  Desenvolvido pela <strong>Equipe 2</strong>
</p>

<p align="center">
  CESAR School • ADS • 2026
</p>
