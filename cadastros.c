#include <stdio.h>
#include "cadastros.h"

/* ===================== ALUNOS ===================== */

void cadastrarAluno(Aluno alunos[], int *totalAlunos) {
    if (*totalAlunos >= MAX) {
        printf("\nLimite maximo de alunos atingido!\n");
        return;
    }

    Aluno novo;

	/*

	scanf(" %[^\n]",... cuida de pegar tudo até a quebra de linha, por exemplo:	Joao Silva (pega a frase completa)
	
	*/

    printf("\n--- Cadastro de Aluno ---\n");

    printf("Codigo do aluno: ");
    scanf("%d", &novo.codigo);

    printf("Nome do aluno: ");
    scanf(" %[^\n]", novo.nome);

    printf("Idade: ");
    scanf("%d", &novo.idade);

    printf("Serie ou turma: ");
    scanf(" %[^\n]", novo.turma);

    alunos[*totalAlunos] = novo;
    (*totalAlunos)++;

    printf("\nAluno cadastrado com sucesso!\n");
}

void listarAlunos(Aluno alunos[], int totalAlunos) {
    printf("\n--- Lista de Alunos ---\n");

    if (totalAlunos == 0) {
        printf("Nenhum aluno cadastrado.\n");
        return;
    }

    int i;
    for (i = 0; i < totalAlunos; i++) {
        printf("\nCodigo : %d\n", alunos[i].codigo);
        printf("Nome   : %s\n", alunos[i].nome);
        printf("Idade  : %d\n", alunos[i].idade);
        printf("Turma  : %s\n", alunos[i].turma);
    }
}

/* ===================== PROFESSORES ===================== */

void cadastrarProfessor(Professor professores[], int *totalProfessores) {
    if (*totalProfessores >= MAX) {
        printf("\nLimite maximo de professores atingido!\n");
        return;
    }

    Professor novo;

    printf("\n--- Cadastro de Professor ---\n");

    printf("Codigo do professor: ");
    scanf("%d", &novo.codigo);

    printf("Nome do professor: ");
    scanf(" %[^\n]", novo.nome);

    printf("Disciplina: ");
    scanf(" %[^\n]", novo.disciplina);

    printf("Telefone: ");
    scanf(" %[^\n]", novo.telefone);

    professores[*totalProfessores] = novo;
    (*totalProfessores)++;

    printf("\nProfessor cadastrado com sucesso!\n");
}

void listarProfessores(Professor professores[], int totalProfessores) {
    printf("\n--- Lista de Professores ---\n");

    if (totalProfessores == 0) {
        printf("Nenhum professor cadastrado.\n");
        return;
    }

    int i;
    for (i = 0; i < totalProfessores; i++) {
        printf("\nCodigo     : %d\n", professores[i].codigo);
        printf("Nome       : %s\n", professores[i].nome);
        printf("Disciplina : %s\n", professores[i].disciplina);
        printf("Telefone   : %s\n", professores[i].telefone);
    }
}

/* ===================== TURMAS ===================== */

void cadastrarTurma(Turma turmas[], int *totalTurmas) {
    if (*totalTurmas >= MAX) {
        printf("\nLimite maximo de turmas atingido!\n");
        return;
    }

    Turma nova;

    printf("\n--- Cadastro de Turma ---\n");

    printf("Codigo da turma: ");
    scanf("%d", &nova.codigo);

    printf("Nome da turma: ");
    scanf(" %[^\n]", nova.nome);

    printf("Periodo (Manha/Tarde/Noite): ");
    scanf(" %[^\n]", nova.periodo);

    printf("Sala: ");
    scanf(" %[^\n]", nova.sala);

    turmas[*totalTurmas] = nova;
    (*totalTurmas)++;

    printf("\nTurma cadastrada com sucesso!\n");
}

void listarTurmas(Turma turmas[], int totalTurmas) {
    printf("\n--- Lista de Turmas ---\n");

    if (totalTurmas == 0) {
        printf("Nenhuma turma cadastrada.\n");
        return;
    }

    int i;
    for (i = 0; i < totalTurmas; i++) {
        printf("\nCodigo  : %d\n", turmas[i].codigo);
        printf("Nome    : %s\n", turmas[i].nome);
        printf("Periodo : %s\n", turmas[i].periodo);
        printf("Sala    : %s\n", turmas[i].sala);
    }
}
