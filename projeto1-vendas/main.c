/*
1. Controle de Vendas
   Criar um programa para registrar vendas.
  Pode ser pedido:
	1. Nome do produto vendido
	2. Quantidade vendida
	3. Valor unitário
	4. Total da venda
	5. Desconto, se houver
	6. Listagem das vendas cadastradas
	7. Total geral vendido  
Regra:
	Total da venda = quantidade \* valor unitário
	Opcional:
	Se o total for maior que 100, aplicar 10% de desconto
*/

#include <stdio.h>

struct Produto {
	int id;
	char name[100];
	float valor;
	int vendido;
};

struct Produto bancoProdutos[100] = {
	{ 1, "Carro", 9000, 0 }
};

void listarProdutos() {
	printf("| id |  name  |  valor  | vendido |\n");
	for (int i = 0 ;i < 100; i++) {
		struct Produto* produto = &bancoProdutos[i];
		if(produto->id != 0) {
			printf("| id: %i | name: %s | valor: %2.f | vendido: %i |\n",
				produto->id, produto->name, produto->valor, produto->vendido);
		}
	}
}

int findFreeIndex() {
	for(int i = 0 ;i < 100; i++) {
		struct Produto* produto = &bancoProdutos[i];
		if (produto->id == 0) {
			return i;
		}
	}
}

int findProdutoIndexById(int produtoId) {
	for (int i = 0; i < 100; i++) {
		struct Produto* produto = &bancoProdutos[i];
		if (produto->id == produtoId) {
			return i;
		}
	}
}

void cadastrarProduto() {

	struct Produto novoProduto;

	printf("Digite o codigo unico do produto:\n>: ");
	scanf("%i", &novoProduto.id);
	printf("codigo unico: %i\n", novoProduto.id);

	printf("Digite o nome do produto:\n>: ");
	scanf("%s", novoProduto.name);
	printf("nome: %s\n", novoProduto.name);

	printf("Digite o valor do produto:\n>: ");
	scanf("%f", &novoProduto.valor);
	printf("valor: %f\n", novoProduto.valor);
	
	printf("Digite o status (vendido ou nao) do produto:\n>: ");
	scanf("%i", &novoProduto.vendido);
	printf("status de venda: %i\n", novoProduto.vendido);

	bancoProdutos[findFreeIndex()] = novoProduto;

}

void confirmarVenda() {
	listarProdutos();

	printf("Digite o id do produto que deseja alterar.\n>: ");
	int idProduto = 0;
	scanf("%i", &idProduto);
	printf("valor digitado: %i\n", idProduto);
	
	printf("Digite o novo status de venda (0 nao vendido | 1 vendido)\n>: ");
	int novoStatusVenda = 0;
	scanf("%i", &novoStatusVenda);
	printf("valor digitado: %i\n", novoStatusVenda);

	struct Produto produto = bancoProdutos[findProdutoIndexById(idProduto)];
	printf("produto name encontrado: %s\n", produto.name);
	produto.vendido = novoStatusVenda;

	printf("Novo status de venda do produto '%s': %i\n", produto.name, produto.vendido);
}

int main () {
	int running = 1;
	
	do {
		printf("-------- Seja bem vindo ao vendedor 1.0 --------\n");
		printf("> O que deseja fazer?\n");
		printf("1. Listar produtos\n");
		printf("2. Cadastrar um novo produto\n");
		printf("3. ConfirmarVenda\n");
		printf("4. Sair\n\n");
		printf("digite >: ");
		
		int inputOption = 0;
		scanf("%i", &inputOption);
		switch(inputOption) {
			case 1:
				listarProdutos();
				break;
			case 2:
				cadastrarProduto();
				break;
			case 3:
				confirmarVenda();
				break;
			case 4:
				running = 0;
				break;
			default:
				printf("Erro, opcao invalida, tente novamente!\n");
		}

	} while(running == 1);

	return 0;

}