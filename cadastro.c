#include <stdio.h>
#include <string.h>
#include "cadastro.h"

//cadastrar

void cadastrar(Pessoa pessoas[], int *total){
	if(*total >= MAX){
		printf("\nLimite de cadastros atingido!");
		return;
	}
	
	printf("\n--- NOVO CADASTRO ---\n");
	
	printf("Codigo: ");
	scanf("%d", &pessoas[*total].codigo);
	
	printf("Nome: ");
	scanf(" %49[^\n]", pessoas[*total].nome);
	
	printf("Idade: ");
	scanf("%d", &pessoas[*total].idade);
	
	(*total)++;
	
	printf("\nCadastro realizado com sucesso!\n");
}

//listar

void listar(Pessoa pessoas[], int total){
	int i;
	
	printf("\n--- LISTAR ---\n");
	
	if(total == 0){
		printf("Nenhum cadastro encontrado!\n");
		return;
	}
	
	for(i = 0; i < total; i++){
		printf("\nCodigo: %d", pessoas[i].codigo);
		printf("\nNome %s", pessoas[i].nome);
		printf("\nIdade: %d", pessoas[i].idade);
	}
}

//atualizar

void atualizar(Pessoa pessoas[], int total){
	int codigo;
	int i;
	
	printf("\nDigite o codigo que deseja atualizar: ");
	scanf("%d", &codigo);
	
	for(i = 0; i < total; i++){
		if(pessoas[i].codigo == codigo){
			printf("\nNovo nome: ");
			scanf(" %49[^\n]",pessoas[i].nome);
			
			printf("Nova idade: ");
			scanf("%d", &pessoas[i].idade);
			
			printf("\nCadastro atualizado!\n");
			
			return;
		}
	}
	
	printf("\nCadastro nao encontrado!");
}

//excluir

void excluir(Pessoa pessoas[], int *total){
	
	int codigo;
	int i, j;
	
	printf("\nDigite o codigo que deseja excluir: ");
	scanf("%d", &codigo);
	
	for(i = 0; i < *total; i++){
		if(pessoas[i].codigo == codigo){
			for(j = i; j < *total - 1; j++){
				pessoas[j] = pessoas[j + 1];
			}
			
			(*total)--;
			
			printf("\nCadastro excluido!\n");
			
			return;
		}
	}
	
	printf("\nCadastro nao encontrado!\n");
}

//salvar os dados

int salvarArquivo(Pessoa pessoas[], int total){
	FILE *arquivo;
	
	arquivo = fopen("dados.dat", "wb");
	
	if (arquivo == NULL){
		printf("\nErro ao abrir arquivo para salvar!\n");
		return 0;
	}
	
	fwrite(pessoas, sizeof(Pessoa), total, arquivo);
	
	fclose(arquivo);
	
	printf("\nDados salvos no arquivo!\n");
	
	return 1;
}

//carregar dados do arquivo

int carregarArquivo(Pessoa pessoas[], int *total){
	
	FILE *arquivo;
	
	arquivo = fopen("dados.dat", "rb");
	
	if (arquivo == NULL){
		
		*total = 0;
		
		printf("\nArquivo ainda nao existe. Novo cadastro iniciado!");
		
		return 1;
	}
	
	*total = (int) fread(pessoas, sizeof(Pessoa), MAX, arquivo);
	
	fclose(arquivo);
	
	printf("\n%d registro(s) carregado(s)!\n", *total);
	
	return 1;
}
