<table style="width: 100%; margin: 0 auto;">
<thead>
    <tr>
        <td rowspan="2"><img src="./../logo_taua_simples.png" style="width: 200px; margin: 0 auto"></td>
        <td colspan="2" align="center"><b>INSTITUTO FEDERAL DO CEARÁ - CAMPUS TAUÁ<br>
                        ANÁLISE E DESENVOLVIMENTO DE SISTEMAS</b>
        </td>
    </tr>
    <tr>
        <td><b>Professor:</b> Me. Lucas Mendes</td>
        <td><b>Disciplina:</b> Estrutura de Dados<br>
            <b>Turma:</b> S2
        </td>
    </tr>
    <tr>
        <td colspan="3" align="center"><strong>Microprojeto de Programação Aplicando Listas Encadeadas</strong></td>
    </tr>
    <tr>
        <td colspan="3"><b>Instruções:</b><br>
        - Utilize o Livro base da disciplina, "Introdução à Estrutura de Dados. 2ed", e os materiais de apoio disponíveis no Classroom como principais referências para a resolução desta atividade.<br>
        - Utilize a linguagem de programação C para implementar a solução.<br>
        - Siga as boas práticas de programação, como a utilização de comentários, nomeação de variáveis e funções de forma clara e a indentação adequada.
        </td>
    </tr>
</thead>
</table>

## 1. Objetivo

Desenvolver uma aplicação em linguagem C que utilize uma **lista encadeada** para armazenar palavras identificadas em um documento textual e contabilizar a quantidade de ocorrências de cada palavra.

A atividade tem como objetivo praticar a criação e manipulação de listas encadeadas, além de trabalhar alocação dinâmica de memória, ponteiros, estruturas (`struct`), manipulação de strings e modularização.

## 2. Descrição do problema

Considere que um documento é representado por uma sequência de caracteres contendo apenas letras, espaços em branco e sinais de pontuação.

Uma **palavra** é definida como um segmento maximal formado exclusivamente por letras. Dessa forma, espaços em branco e sinais de pontuação são considerados delimitadores de palavras.

Implemente um programa que receba um documento textual e produza uma relação de todas as palavras distintas encontradas, juntamente com o número de ocorrências de cada uma.

Para armazenar essas informações, deverá ser utilizada uma **lista simplesmente encadeada**. Cada nó da lista deverá representar uma palavra distinta e armazenar também a quantidade de vezes que ela aparece no documento.

O programa deverá percorrer o documento, identificar cada palavra e verificar se ela já está cadastrada na lista. Caso a palavra ainda não exista, um novo nó deverá ser inserido. Caso já exista, sua frequência deverá ser incrementada.

## 3. Requisitos funcionais

O programa deverá implementar as seguintes funcionalidades:

1.  **Leitura do documento:** receber um texto informado pelo usuário (via terminal). O documento (texto) poderá conter letras maiúsculas e minúsculas, espaços e sinais de pontuação.
2.  **Identificação das palavras:** percorrer o documento (texto) e extrair cada sequência consecutiva de letras.
3.  **Normalização:** considerar palavras escritas com letras maiúsculas e minúsculas como iguais. Por exemplo, `Lista`, `LISTA` e `lista` deverão ser contabilizadas como a mesma palavra.
4.  **Busca na lista:** verificar se a palavra identificada já está armazenada.
5.  **Inserção:** caso a palavra ainda não esteja na lista, criar um novo nó com frequência inicial igual a 1.
6.  **Atualização:** caso a palavra já esteja cadastrada, incrementar sua frequência em uma unidade.
7.  **Exibição do relatório:** percorrer a lista e apresentar cada palavra distinta acompanhada de sua frequência.

## 4. Estrutura de dados

A solução deverá utilizar uma lista simplesmente encadeada, implementada manualmente, sem o uso de bibliotecas de coleções ou estruturas prontas.

Cada nó deverá armazenar, no mínimo, os seguintes campos:

  Campo          Descrição
  -------------- ---------------------------------------
  `palavra`      Palavra identificada no documento.
  `frequencia`   Quantidade de ocorrências da palavra.
  `prox`         Ponteiro para o próximo nó da lista.

A estrutura poderá ser definida de maneira semelhante ao exemplo abaixo:

``` c
typedef struct No {
    char palavra[...];
    int frequencia;
    struct No *prox;
} No;
```

> **Observação:** O tamanho do campo destinado à palavra deverá ser definido por você, considerando as limitações adotadas na implementação. Também é possível utilizar alocação dinâmica para armazenar palavras de tamanhos variados.

## 5. Exemplo de execução

Considere o seguinte documento de entrada:

``` text
A casa é bonita. A casa possui um jardim. O jardim da casa é grande.
```

O relatório deverá apresentar um resultado equivalente ao seguinte:

``` text
RELATORIO DE FREQUENCIA DE PALAVRAS

a       : 2
casa    : 3
é       : 2
bonita  : 1
possui  : 1
um      : 1
jardim  : 2
o       : 1
da      : 1
grande  : 1
```

A ordem de apresentação poderá corresponder à ordem em que as palavras distintas aparecem pela primeira vez no documento. Não é necessário ordenar alfabeticamente o resultado nesta etapa.

## 6. Organização da implementação

A implementação deverá ser modularizada. Recomenda-se criar funções específicas para as principais operações da lista.

  -----------------------------------------------------------------------
  Função sugerida                     Responsabilidade
  ----------------------------------- -----------------------------------
  `criar_lista()`                      Inicializar a lista vazia.

  `buscar_palavra()`                   Verificar se determinada palavra já
                                      está armazenada na lista.

  `inserir_palavra()`                  Criar e inserir um novo nó na
                                      lista.

  `incrementar_frequencia()`           Atualizar a frequência de uma
                                      palavra existente.

  `contabilizar_palavras()`            Percorrer o documento, identificar
                                      as palavras e atualizar a lista.

  `imprimir_relatorio()`               Percorrer a lista e apresentar as
                                      palavras e suas frequências.

  `liberar_lista()`                    Liberar toda a memória alocada
                                      dinamicamente para os nós.
  -----------------------------------------------------------------------

As funções apresentadas são sugestões de organização. Você poderá propor outra divisão, desde que as responsabilidades estejam bem definidas e a implementação permaneça modularizada.

## 7. Restrições e orientações

-   A estrutura principal de armazenamento deverá ser uma **lista simplesmente encadeada**.
-   A lista deverá ser construída dinamicamente durante o processamento do documento.
-   A busca por uma palavra deverá ser realizada percorrendo os nós da lista.
-   A frequência deverá ser atualizada no próprio nó correspondente, evitando a criação de nós duplicados para uma mesma palavra.
-   O programa deverá tratar corretamente documentos vazios ou documentos que não contenham palavras.
-   Toda memória alocada dinamicamente deverá ser liberada ao final da execução.
-   O código deverá ser organizado, identado e conter nomes significativos para variáveis e funções.

## 8. Testes obrigatórios

A solução deverá ser testada, no mínimo, com as seguintes situações:

1.  **Palavras repetidas:** documento contendo várias ocorrências de uma mesma palavra.
2.  **Variação entre maiúsculas e minúsculas:** documento contendo, por exemplo, `Lista`, `lista` e `LISTA`.
3.  **Pontuação:** documento com palavras separadas por vírgulas, pontos, dois-pontos, ponto e vírgula e outros sinais de pontuação.
4.  **Espaços consecutivos:** documento contendo mais de um espaço entre palavras.
5.  **Documento vazio:** entrada sem conteúdo ou contendo apenas espaços e sinais de pontuação.
6.  **Palavras nas extremidades:** documento iniciado ou finalizado por espaços ou sinais de pontuação.

## 9. Desafio adicional (opcional)

Após concluir os requisitos obrigatórios, implemente uma ou mais das funcionalidades a seguir:

1.  Apresentar as palavras em ordem alfabética.
2.  Apresentar as palavras ordenadas da maior para a menor frequência.
3.  Informar a quantidade total de palavras identificadas e a quantidade de palavras distintas.
4.  Identificar e apresentar a palavra mais frequente no documento.
5.  Permitir a consulta da frequência de uma palavra informada pelo usuário.

As funcionalidades adicionais deverão ser implementadas mantendo a lista encadeada como estrutura de armazenamento principal.

------------------------------------------------------------------------

**Bons estudos!**
