#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct conta
{
    int codigo;
    char nome[30];
    float saldo;
};

void criaConta()
{
    FILE *f = fopen("contas.dat", "ab");
    struct conta c;

    printf("Digite o codigo da conta: ");
    scanf("%d", &c.codigo);
    printf("Digite o nome do titular: ");
    scanf(" %[^\n]", c.nome);
    printf("Digite o saldo inicial: ");
    scanf("%f", &c.saldo);

    fwrite(&c, sizeof(struct conta), 1, f);
    fclose(f);
    printf("Conta criada com sucesso!\n");
}

void listaContas()
{
    FILE *f = fopen("contas.dat", "rb");
    struct conta c;

    if (!f)
    {
        printf("Nenhuma conta cadastrada.\n");
        return;
    }

    printf("Contas cadastradas:\n");
    while (fread(&c, sizeof(struct conta), 1, f))
    {
        printf("Codigo: %d| Nome: %s| Saldo: %.2f\n", c.codigo, c.nome, c.saldo);
    }
    fclose(f);
}

void apagarConta()
{
    int codigo;
    printf("Digite o codigo da conta que quer apagar: ");
    scanf("%d", &codigo);

    FILE *f = fopen("contas.dat", "rb");
    FILE *temp = fopen("temp.dat", "wb");
    struct conta c;
    int found = 0;
    if (!f)
    {
        printf("Nenhuma conta cadastrada.\n");
        return;
    }
    while (fread(&c, sizeof(struct conta), 1, f))
    {
        if (c.codigo == codigo)
        {
            printf("Conta encontrada: %d | %s | %.2f\n", c.codigo, c.nome, c.saldo);
            found = 1;
        }
        else
        {
            fwrite(&c, sizeof(struct conta), 1, temp);
        }
    }
    fclose(f);
    fclose(temp);
    remove("contas.dat");
    rename("temp.dat", "contas.dat");
    
    if (found)
    {
        printf("Conta apagada com sucesso!\n");
    }
    else
    {
        printf("Conta nao encontrada.\n");
    }
}

int main(){
    int opcao;
        printf("\n--- Banco em C ---\n");
        printf("1. Criar conta\n");
        printf("2. Listar contas\n");
        printf("3. Apagar conta\n");
        printf("4. Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        switch (opcao)
        {
        case 1:
            criaConta();break;
        case 2:
            listaContas();break;
        case 3:
            apagarConta();break;
        case 4:
            printf("Saindo...\n");break;
        default:
            printf("Opcao invalida!\n");
        }
    }

