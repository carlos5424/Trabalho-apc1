#include <stdio.h>
#include <string.h>

int main() {
    
    struct Aluno {
        int id;
        char nome[50];
        float nota;
    };

    struct Aluno alunos[10];

    int quantidade = 0;
    int opcao;

    do {
        printf("\n=================================\n");
        printf("    SISTEMA DE CADASTRO\n");
        printf("=================================\n");
        printf("1 - Cadastrar aluno\n");
        printf("2 - Listar alunos\n");
        printf("3 - Buscar aluno por ID\n");
        printf("4 - Atualizar aluno\n");
        printf("5 - Remover aluno\n");
        printf("0 - Sair\n");
        printf("=================================\n");
        printf("Opcao: ");
        scanf(" %d", &opcao);

        switch(opcao) {

            case 1: {
                if (quantidade >= 10) {
                    printf("\nLimite de alunos atingido!\n");
                    break;
                }

                int novoId;
                int duplicado = 0;

                printf("\nDigite o ID do aluno: ");
                scanf(" %d", &novoId);

                if (novoId <= 0) {
                    printf("ID invalido!\n");
                    break;
                }

                for(int i = 0; i < quantidade; i++) {
                    if(alunos[i].id == novoId) {
                        duplicado = 1;
                    }
                }

                if(duplicado) {
                    printf("Erro! ID ja cadastrado.\n");
                    break;
                }

                alunos[quantidade].id = novoId;

                printf("Digite o nome: ");
                scanf(" %s[^\n]", alunos[quantidade].nome);

                do {
                    printf("Digite a nota (0 a 10): ");
                    scanf(" %f", &alunos[quantidade].nota);

                    if(alunos[quantidade].nota < 0 ||
                       alunos[quantidade].nota > 10) {
                        printf("Nota invalida!\n");
                    }

                } while(alunos[quantidade].nota < 0 ||
                        alunos[quantidade].nota > 10);

                quantidade++;

                printf("Aluno cadastrado com sucesso!\n");

                break;
            }

            case 2: {

                if(quantidade == 0) {
                    printf("\nNenhum aluno cadastrado.\n");
                    break;
                }

                printf("\n===== LISTA DE ALUNOS =====\n");

                for(int i = 0; i < quantidade; i++) {

                    printf("\nAluno %d\n", i + 1);
                    printf("ID: %d\n", alunos[i].id);
                    printf("Nome: %s\n", alunos[i].nome);
                    printf("Nota: %.2f\n", alunos[i].nota);
                }

                break;
            }

            case 3: {

                if(quantidade == 0) {
                    printf("\nNenhum aluno cadastrado.\n");
                    break;
                }

                int buscaId;
                int encontrado = 0;

                printf("\nDigite o ID a buscar: ");
                scanf(" %d", &buscaId);

                for(int i = 0; i < quantidade; i++) {

                    if(alunos[i].id == buscaId) {

                        printf("\nAluno encontrado!\n");
                        printf("ID: %d\n", alunos[i].id);
                        printf("Nome: %s\n", alunos[i].nome);
                        printf("Nota: %.2f\n", alunos[i].nota);

                        encontrado = 1;
                    }
                }

                if(!encontrado) {
                    printf("ID nao encontrado.\n");
                }

                break;
            }

            case 4: {

                if(quantidade == 0) {
                    printf("\nNenhum aluno cadastrado.\n");
                    break;
                }

                int idAtualizar;
                int encontrado = 0;

                printf("\nDigite o ID do aluno: ");
                scanf(" %d", &idAtualizar);

                for(int i = 0; i < quantidade; i++) {

                    if(alunos[i].id == idAtualizar) {

                        printf("Novo nome: ");
                        scanf(" %s[^\n]", alunos[i].nome);

                        do {
                            printf("Nova nota (0 a 10): ");
                            scanf(" %f", &alunos[i].nota);

                            if(alunos[i].nota < 0 ||
                               alunos[i].nota > 10) {
                                printf("Nota invalida!\n");
                            }

                        } while(alunos[i].nota < 0 ||
                                alunos[i].nota > 10);

                        printf("Aluno atualizado com sucesso!\n");

                        encontrado = 1;
                    }
                }

                if(!encontrado) {
                    printf("ID nao encontrado.\n");
                }

                break;
            }

            case 5: {

                if(quantidade == 0) {
                    printf("\nNenhum aluno cadastrado.\n");
                    break;
                }

                int idRemover;
                int encontrado = 0;

                printf("\nDigite o ID a remover: ");
                scanf(" %d", &idRemover);

                for(int i = 0; i < quantidade; i++) {

                    if(alunos[i].id == idRemover) {

                        for(int j = i; j < quantidade - 1; j++) {
                            alunos[j] = alunos[j + 1];
                        }

                        quantidade--;

                        printf("Aluno removido com sucesso!\n");

                        encontrado = 1;
                        break;
                    }
                }

                if(!encontrado) {
                    printf("ID nao encontrado.\n");
                }

                break;
            }

            case 0:
                printf("\nPrograma encerrado.\n");
                break;

            default:
                printf("\nOpcao invalida!\n");
        }

    } while(opcao != 0);

    return 0;
}