#include <stdio.h>
#include "cadastro.h"

#define MAX 100

int main() {

    Pessoa pessoas[MAX];

    int total = 0;
    int opcao;

    // Carregar dados ao iniciar
    carregarArquivo(pessoas, &total);

    do {

        printf("\n============================");
        printf("\n     SISTEMA DE CADASTRO");
        printf("\n============================");

        printf("\n1 - Cadastrar");
        printf("\n2 - Listar");
        printf("\n3 - Atualizar");
        printf("\n4 - Excluir");
        printf("\n0 - Sair");

        printf("\n\nEscolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {

            case 1:
                cadastrar(pessoas, &total);
                salvarArquivo(pessoas, total);
                break;

            case 2:
                listar(pessoas, total);
                break;

            case 3:
                atualizar(pessoas, total);
                salvarArquivo(pessoas, total);
                break;

            case 4:
                excluir(pessoas, &total);
                salvarArquivo(pessoas, total);
                break;

            case 0:
                printf("\nEncerrando o sistema...\n");
                break;

            default:
                printf("\nOpcao invalida!\n");
        }

    } while (opcao != 0);

    return 0;
}

