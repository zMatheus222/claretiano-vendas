#include <stdio.h>
#include <string.h>

struct Produto {
	char codigo[10];
	char nome[50];
	float valor;
};

// quantidade inicial de produtos
int qtdProdutos = 8;
int qtdVendas = 0;

char historicoVendas[100][15];

struct Produto estoque[100] = {
	{"111111", "Televisao", 1999.99},
	{"222222", "Televisao", 1999.99},
	{"333333", "Celular", 2799.89},
	{"444444", "Celular", 2799.89},
	{"555555", "Celular", 2799.89},
	{"666666", "Notebook", 3599.29},
	{"777777", "Microondas", 999.99},
	{"888888", "Geladeira", 2399.99},
};

const char* mapMenu(int inputUser) { // Removido ponteiro desnecessário
    switch(inputUser) {
        case 1: return "1 - Cadastrar produto";
        case 2: return "2 - Listar produtos";
        case 3: return "3 - Vender produto";
        case 4: return "4 - Listar Vendas";
        case 5: return "5 - Sair";
        default: return "Opção inválida";
    }
}

void cadastrarProduto() {

	if (qtdProdutos >= 100) {
        printf("Estoque cheio!\n");
        return;
    }

	struct Produto p;

	printf("Digite um novo codigo de produto (6 letras)\n: ");
	scanf("%s", p.codigo);

	printf("Digite o nome\n: ");
	scanf("%s", p.nome);
	
	printf("Digite o valor\n: ");
	scanf("%f", &p.valor);

	// buscar um novo id para o produto

	estoque[qtdProdutos] = p;
	qtdProdutos++;
}

void listarProdutos() {
	printf(">> Lista de (%i) produtos:\n|   id   |   nome   | valor |\n", qtdProdutos);
	for (int i = 0; i < qtdProdutos; i++) {
		const struct Produto rawEstoque = estoque[i];
		printf("| %s | %s | %f |\n", rawEstoque.codigo, rawEstoque.nome, rawEstoque.valor);
	}
}

void removerEstoque(char* codProduto) {
    int encontrado = -1;

	// strcmp para comparar 2 strings parecido com o strcpy
    for (int i = 0; i < qtdProdutos; i++) {
        if (strcmp(estoque[i].codigo, codProduto) == 0) {
            encontrado = i;
            break;
        }
    }

	// começa o loop do indice onde o item foi encontrado, e começa preencher pulando 1
	// ou seja, pula o que queremos deletar e insere os próximos no lugar
    if (encontrado != -1) {
        for (int i = encontrado; i < qtdProdutos - 1; i++) {
            estoque[i] = estoque[i + 1];
        }
        qtdProdutos--; 
        printf("[Sucesso] Produto com código: %s removido.\n", codProduto);
    } else {
        printf("[Erro] Produto não encontrado.\n");
    }
}

// 2. Função para inserir no histórico antes de remover do estoque
void inserirVenda(char* codProduto) {
    if (qtdVendas < 100) {
        strcpy(historicoVendas[qtdVendas], codProduto);
        qtdVendas++;
    } else {
        printf("[Aviso] Histórico de vendas cheio!\n");
    }
}

void realizarVenda() {
    char codProduto[10];
    printf("<> Digite o codigo do produto para venda: ");
    scanf("%s", codProduto);
	
	inserirVenda(codProduto);
    removerEstoque(codProduto);
}

void listarVendas() {
    if (qtdVendas == 0) {
        printf("\n>> Nenhuma venda realizada ainda.\n\n");
        return;
    }

    printf("\n========= HISTÓRICO DE VENDAS =========\n");
    printf("|  Nº  |  Código do Produto  |\n");
    for (int i = 0; i < qtdVendas; i++) {
        printf("|  %03d |  %s             |\n", i + 1, historicoVendas[i]);
    }
    printf("=======================================\n\n");
}

int main() {

	int inputUser;
	do {
		printf("===== MENU =====\n1 - Cadastrar produto\n2 - Listar produtos\n3 - Vender produto\n4 - Listar Vendas\n5 - Sair\n: ");
		scanf("%i", &inputUser);
		printf("Voce escolheu %s\n\n", mapMenu(inputUser));

		switch(inputUser) {
			case 1:
				cadastrarProduto();
				break;
			case 2:
				listarProdutos();
				break;
			case 3:
				realizarVenda();
				break;
			case 4:
				listarVendas();
				break;
			default:
		}

	} while (inputUser != 5);

	return 0;
}