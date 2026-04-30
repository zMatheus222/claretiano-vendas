1. Objetivo

Criar um programa simples em linguagem C para cadastrar produtos, listar produtos e realizar uma venda com baixa no estoque.
O projeto deve ser pequeno, direto e feito apenas com os conteudos ja estudados em aula.

2. Situacao do projeto
Uma pequena loja precisa controlar alguns produtos e registrar vendas simples.
As informacoes ficarao apenas em vetores durante a execucao do programa.

3. Conteudos obrigatorios
• if / else
• switch
• for
• while ou do while
• funcoes
• vetores
• struct

4. Menu do programa
O programa deve apresentar um menu com quatro opcoes:
===== MENU =====
1 - Cadastrar produto
2 - Listar produtos
3 - Vender produto
4 - Listar Vendas
5 - Sair

O menu deve continuar aparecendo ate o usuario escolher a opcao 5 - Sair.

5. Dados do produto
Cada produto cadastrado deve ter os seguintes dados:
• Codigo do produto
• Nome do produto
• Valor unitario
• Quantidade em estoque

Struct sugerida
struct Produto {
int codigo;
char nome[50];
float valorUnitario;
int estoque;
};

6. Regras do cadastro
Na opcao de cadastro, deve pedir os dados do produto e guardar no vetor.
• Nao permitir valor unitario menor ou igual a zero.
• Nao permitir estoque negativo.

7. Venda de produto
Na opcao de venda, o usuario deve informar o codigo do produto e a quantidade vendida.
O programa deve calcular o valor total da venda:
Valor total = quantidade vendida x valor unitario
Regras da venda
• Verificar se existe produto cadastrado.
• Verificar se a quantidade vendida e maior que zero.
• Verificar se o estoque nao fica negativo
• Depois da venda, diminuir a quantidade vendida do estoque.

O envio de mensagens se encerra em 06/05/2026