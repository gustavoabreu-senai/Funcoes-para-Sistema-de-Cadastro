#ifndef CADASTRO_H
#define CADASTRO_H

#define MAX 100

typedef struct{
	int codigo;
	char nome[50];
	int idade;
} Pessoa;

//operações do cadastro

void cadastrar (Pessoa pessoas[], int *total);

void listar(Pessoa pessoas[], int total);

void atualizar(Pessoa pessoas[], int total);

void excluir (Pessoa pessoas[], int *total);

//operações com arquivos
int salvarArquivo(Pessoa pessoas[], int total);

int carregarArquivo(Pessoa pessoas[], int *total);

#endif
