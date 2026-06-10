#ifndef CADASTROS_H
#define CADASTROS_H

// diretiva de pré processamento, substitui MAX no código por 50
#define MAX 50

/* ===================== STRUCTS ===================== */

// typedef cria um apelido para a struct excluindo a necessidade de
// precisar escrever struct toda hora antes de declarar

typedef struct {
    int codigo;
    char nome[50];
    int idade;
    char turma[20];
} Aluno;

typedef struct {
    int codigo;
    char nome[50];
    char disciplina[30];
    char telefone[15];
} Professor;

typedef struct {
    int codigo;
    char nome[30];
    char periodo[15];
    char sala[10];
} Turma;

/* ===================== FUNÇÕES - ALUNOS ===================== */
void cadastrarAluno(Aluno alunos[], int *totalAlunos);
void listarAlunos(Aluno alunos[], int totalAlunos);

/* ===================== FUNÇÕES - PROFESSORES ===================== */
void cadastrarProfessor(Professor professores[], int *totalProfessores);
void listarProfessores(Professor professores[], int totalProfessores);

/* ===================== FUNÇÕES - TURMAS ===================== */
void cadastrarTurma(Turma turmas[], int *totalTurmas);
void listarTurmas(Turma turmas[], int totalTurmas);

#endif
