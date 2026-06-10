#include <stdio.h>
#include "cadastros.h"

int main() {

	/**
	 * 
	 */

    Aluno alunos[MAX];
    Professor professores[MAX];
    Turma turmas[MAX];

    int totalAlunos = 0;
    int totalProfessores = 0;
    int totalTurmas = 0;

    int opcao;

    do {
        printf("\n===== SISTEMA DE CADASTROS ESCOLARES =====\n");
        printf("1  - Cadastrar aluno\n");
        printf("2  - Listar alunos\n");
        printf("3  - Cadastrar professor\n");
        printf("4  - Listar professores\n");
        printf("5  - Cadastrar turma\n");
        printf("6  - Listar turmas\n");
        printf("0  - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                cadastrarAluno(alunos, &totalAlunos);
                break;

            case 2:
                listarAlunos(alunos, totalAlunos);
                break;

            case 3:
                cadastrarProfessor(professores, &totalProfessores);
                break;

            case 4:
                listarProfessores(professores, totalProfessores);
                break;

            case 5:
                cadastrarTurma(turmas, &totalTurmas);
                break;

            case 6:
                listarTurmas(turmas, totalTurmas);
                break;

            case 0:
                printf("\nEncerrando o sistema...\n");
                break;

            default:
                printf("\nOpcao invalida! Tente novamente.\n");
        }

    } while (opcao != 0);

    return 0;
}
