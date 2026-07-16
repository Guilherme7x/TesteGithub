/*
 * Crud.c
 * AUTHOR: Guilherme Vieira
 *  Created on: 16 de jul de 2026
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>


int main()
{
    typedef struct
    {
        char nome[20];
        float preco;
        int quantidade;
        int id;
    } Produto;
   Produto produto;
   Produto estoque[100];
   int totalProdutos = 0;
    int opcao;
    
   produto.id = 0;
    do
    {
        printf("Ola bem-vindo ao CRUD de Gerenciamento de Estoque!\n");
        printf("Selecione uma opcao:\n 1. Cadastrar produto\n 2. Listar produtos\n 3. Atualizar produto\n 4. Excluir produto\n 5. Sair\n");
        scanf("%d", &opcao);

        switch (opcao)
        {
        case 1:
            printf("Cadastre o produto:\n Nome:  \n Preco: \n Quantidade: \n");
            scanf("%s %f %d", produto.nome, &produto.preco, &produto.quantidade);
            produto.id++;
            estoque[totalProdutos] = produto;
            totalProdutos++;
            printf("Produto cadastrado com sucesso! ID: %d\n", produto.id);
            break;
        case 2:
            printf("Listando produtos...\n");
            if (totalProdutos == 0)
            {
                printf("Nenhum produto cadastrado ainda.\n");
            }
            else
            {
                printf("Produtos cadastrados: %d\n", totalProdutos);
                for (int i = 0; i < totalProdutos; i++)
                {
                    printf("Produto %d:\n", i + 1);
                    printf("Nome: %s\n", estoque[i].nome);
                    printf("Preco: %.2f\n", estoque[i].preco);
                    printf("Quantidade: %d\n", estoque[i].quantidade);
                    printf("ID: %d\n", estoque[i].id);
                }
                
              
            }
            break;
        case 3:
            if (totalProdutos == 0)
            {
                printf("Nenhum produto cadastrado para atualizar.\n");
            }
            else
            {
                printf("Digite o ID do produto que deseja atualizar: \n");
                scanf("%d", &produto.id);
                for (int i = 0; i < totalProdutos; i++)
                { 
                    if (estoque[i].id == produto.id)
                    {
                        printf("Atualizando produto com ID: %d\n", produto.id);
                        printf("Digite o novo nome: \n");
                        scanf("%s", estoque[i].nome);
                        printf("Digite o novo preco: \n");
                        scanf("%f", &estoque[i].preco);
                        printf("Digite a nova quantidade: \n");
                        scanf("%d", &estoque[i].quantidade);
                        printf("Produto atualizado com sucesso!\n");
                    }
                    else
                    {
                        printf("Produto com ID %d não encontrado.\n", produto.id);
                    }
                    


                }
                printf("Atualizando produto...\n");
            }
            break;
        case 4:
            if (totalProdutos == 0)
            {
                printf("Nenhum produto cadastrado para excluir.\n");
            }
            else
            {
                printf("selecione o ID do produto que deseja excluir: \n");
                scanf("%d", &produto.id);
            
                for (int i = 0; i < totalProdutos; i++)
                {
                    if (estoque[i].id == produto.id)
                    {
                        for (int j = i; j < totalProdutos - 1; j++)
                        {
                            estoque[j] = estoque[j + 1];
                        }
                        totalProdutos--;
                        printf("Produto com ID %d excluido com sucesso!\n", produto.id);
                        printf("Excluindo produto...id:%d \n", produto.id);
                        break;
                       
                    }
                    if (i == totalProdutos)
                    {
                        printf("Produto com ID %d nao encontrado.\n", produto.id);
                    }
                
                }
                
            }
            break;
        case 5:
            printf("Saindo...\n");
            
            break;
        default:
            printf("Opção inválida!\n");
            break;
        }

        printf("\n");
    } while (opcao != 5);

    return 0;
}
