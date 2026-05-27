#include <stdio.h>

struct Transaction {
	int id;
	float value;
};

struct Movement {
	int id;
	char name[100];
	struct Transaction transactions[12];
};

struct Movement movementList[100];

int findMovementFreeIndex() {
	for(int i = 0 ;i < 100; i++) {
		struct Movement* movement = &movementList[i];
		if (movement->id == 0) {
			return i;
		}
	}
}

int findTransactionFreeIndex(struct Transaction transactionList[12]) {
	for(int i = 0 ;i < 12; i++) {
		struct Transaction* transaction = &transactionList[i];
		if (transaction->id == 0) {
			return i;
		}
	}
}

struct Movement* findMovementById(int idMovement) {
	for (int i = 0 ;i < 100; i++) {
		struct Movement* movement = &movementList[i];
		if(movement->id == idMovement) {
			return movement;
		}
	}
}

void listarMovements() {
	printf("---> Movimentos:\n");
	printf("| id |  name  |  valor  | vendido |\n");
	for (int i = 0 ;i < 100; i++) {
		struct Movement* movement = &movementList[i];
		if(movement->id != 0) {
			printf("| id: %i | name: %s |\n", movement->id, movement->name);
			// listar transações do movimento (limite de 12 por movimento)
			printf("\t---> transacoes:\n");
			for (int j = 0 ;j < 12; j++) {
				struct Transaction* transaction = &movement->transactions[j];
				if(transaction->id != 0) {
					printf("\t| id: %i | value: %f |\n", transaction->id, transaction->value);
				}
			}
		}
	}
}

void cadastrarMovement() {
	struct Movement novoMovement = {0};

	printf("Digite o codigo unico do movimento:\n>: ");
	scanf("%i", &novoMovement.id);
	printf("codigo unico: %i\n", novoMovement.id);

	printf("Digite o nome do movimento:\n>: ");
	scanf("%s", novoMovement.name);
	printf("nome: %s\n", novoMovement.name);

	movementList[findMovementFreeIndex()] = novoMovement;
}

void cadastrarTransaction() {
	struct Transaction novaTransaction = {0};

	printf("Digite o codigo unico da transacao:\n>: ");
	scanf("%i", &novaTransaction.id);
	printf("codigo unico: %i\n", novaTransaction.id);

	printf("Digite o valor em R$ 0,00:\n>: ");
	scanf("%f", &novaTransaction.value);
	printf("Valor digitado: %.2f\n", novaTransaction.value);

	printf("Digite o id do movimento que quer adicionar essa transacao:\n>: ");
	int idMovement = 0;
	scanf("%i", &idMovement);
	printf("id do movimento a inserir a transacao: %i\n", idMovement);

	struct Movement* movement = findMovementById(idMovement);
	movement->transactions[findTransactionFreeIndex(movement->transactions)] = novaTransaction;
}

int main() {

	int running = 1;
	do {

		printf("Escolha o que deseja fazer >:\n");
		printf("[1] Cadastrar movimento (exemplo: Energia)\n");
		printf("[2] Listar movimentos e suas transacoes\n");
		printf("[3] Cadastrar transacao (valor do mes 1 ou 2 ou 3 da conta de agua)\n");
		printf("[4] Sair\n");

		int inputOption = 0;
		scanf("%i", &inputOption);

		switch(inputOption) {
			case 1:
				cadastrarMovement();
				break;
			case 2:
				listarMovements();
				break;
			case 3:
				cadastrarTransaction();
				break;
			case 4:
				running = 0;
				break;
			default:
				printf("Erro, opcao invalida, tente novamente!\n");
		}

	} while (running == 1);

	return 0;
}