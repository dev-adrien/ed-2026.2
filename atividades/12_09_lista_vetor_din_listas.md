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
        <td colspan="3" align="center"><strong>Lista de Exercícios (Aula de 09/12/2026): Vetores Dinâmicos e Listas Encadeadas</strong></td>
    </tr>
    <tr>
        <td colspan="3"><b>Instruções:</b><br>
        - Utilize o Livro base da disciplina, "Introdução à Estrutura de Dados. 2ed", como principal referência para a resolução desta atividade.<br>
        - Utilize a linguagem de programação C para implementar as soluções.<br>
        - Siga as boas práticas de programação, como a utilização de comentários, nomeação de variáveis e funções de forma clara e a indentação adequada.
        </td>
    </tr>
</thead>
</table>

**Questão 1:** Com base na implementação de referência do TAD de vetor dinâmico, discutido no livro base da disciplina e apresentado em aula, disponível em <https://github.com/dev-adrien/ed-2026.2/tree/main/exemplos/aulas/ex-12-09/vetores_dinamicos>, responda os itens a seguir.

> **Atenção:** O assunto ***Vetores Dinâmicos*** é abordado no Capítulo 13 do livro base da disciplina.

a) Implmente um programa cliente, no arquivo `main.c`, que utilize o TAD de vetor dinâmico para armazenar uma lista de alunos de uma determinada turma. O programa deve permitir ao usuário inserir os dados de cada aluno, como nome, matrícula e nota final, e armazená-los no vetor dinâmico. O programa deve permitir ao usuário inserir quantos alunos desejar, até que ele decida encerrar a inserção.

b) Após a inserção dos alunos, o programa deve exibir a lista completa de alunos cadastrados, mostrando o nome, matrícula e nota final de cada um.

c) No TAD de vetor dinâmico, implemente uma função que permita remover um aluno do vetor, com base na matrícula fornecida pelo usuário. Caso o aluno seja encontrado, ele deve ser removido do vetor e a função deve retornar o índice de onde ele foi removido. Caso o aluno não seja encontrado, a função deve retornar o valor `-1`, indicando que o aluno não foi encontrado.
  > - Garanta que a função ajuste os índices do vetor corretamente após a remoção do aluno, de modo que não haja "buracos" no vetor.
  > - Atualize a quantidade de elementos do vetor após a remoção com sucesso.
  > - Caso a quantidade de alunos seja reduzida para menos da metadade da capacidade do vetor, a função deve reduzir (realocar) a capacidade do vetor para metade da capacidade atual, liberando a memória não utilizada. Por exemplo, se a capacidade atual do vetor for 10 e a quantidade de alunos for reduzida para 4, a capacidade do vetor deve ser reduzida para 5.
  > - O programa que utiliza o TAD de vetor dinâmico, deve solicitar ao usuário a matrícula do aluno a ser removido e exibir uma mensagem informando se a remoção foi bem-sucedida ou se o aluno não foi encontrado.

d) No TAD de vetor dinâmico, implemente uma função que permita buscar um aluno pelo nome e exibir suas informações. Caso o aluno seja encontrado, a função deve retornar o índice do aluno no vetor. Esse índice pode ser usado para acessar os dados do aluno no vetor, chamando a função `vd_acessa`, já implementada no TAD. Caso o aluno não seja encontrado, a função deve retornar o valor `-1`, indicando que o aluno não foi encontrado.
  > - O programa deve solicitar ao usuário o nome do aluno a ser buscado e exibir os dados correspondentes, caso o aluno seja encontrado.
  > - **Dica:** utilize a função `strcmp` da biblioteca `<string.h>` para comparar os nomes dos alunos durante a busca. Essa função retorna `0` quando as strings comparadas são iguais.

e) No programa cliente, implemente um menu de opções que permita ao usuário escolher entre as seguintes operações:
  1. Inserir um novo aluno        
  2. Exibir a lista completa de alunos        
  3. Remover um aluno pelo número de matrícula        
  4. Buscar um aluno pelo nome        
  5. Sair do programa     

---

**Questão 2:** Implemente o TAD de lista encadeada simples, conforme apresentado no Capítulo 14 do livro base da disciplina. Depois, responda os exercícios propostos ao final deste mesmo capítulo, ***questões de 1 a 12***, que envolvem a implementação de funções para manipulação da lista encadeada.
  > No seu arquivo `main.c`, implemente um programa cliente que utilize o TAD implementado, com as funções adicionadas na resolução de cada exercício, para testar as funcionalidades da lista encadeada. Não precisa implementar nenhuma interação com o usuário, apenas teste as funções implementadas e exiba os resultados.

---

### **Nota sobre uso de IA... sim, precisamos falar sobre isso 🧐**

> - *O uso de ferramentas de Inteligência Artificial (IA) é permitido para auxiliar na resolução das questões, desde que seja feito de forma ética e responsável. Isso significa que você pode utilizar a IA para obter sugestões (sem pedir o código completo), explicações ou exemplos de código, mas não deve simplesmente copiar e colar respostas prontas sem compreender o conteúdo.*
> - *Nossas provas continuarão sendo aplicadas sem permissão de uso de IA e poderão cobrar implementação de trechos de código "na mão", portanto, é importante que você pratique a implementação manual das estruturas de dados e algoritmos estudados, para garantir que você compreenda os conceitos.*
> - *É importante lembrar que a disciplina de Estrutura de Dados constitui uma base extremamente importante para o desenvolvimento de habilidades de programação e resolução de problemas, e a prática sem assistência de IA, usando o código "cru", ainda é essencial para consolidar o aprendizado.*