#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>

//Identificação
char nome[100][100];
char telefone[100][100];
int clienteAgendado = 0;

//Data/Horário
char data[100][100];
char horario[100][100];

//Serviços
char servicoAgendado[100][100];

//Faturamento
float total = 0;
float totalCliente[100];

//Identificação do Barbeiro
char nomeBarbeiro[100];
char senha[100];

//Geranciar Data/Horário Bloqueados
char dataBloqueada[100];
char horarioBloqueado[100];

//Gerenciar o Painel de Controle
int opc2 = 0;

void desenvolvedor() {
    printf("--------------------------------------------\n");
    printf("                Desenvolvedor\n");
    printf("--------------------------------------------\n\n");
    printf("@viniciusacoelho_\n\n");
    printf("--------------------------------------------\n\n");
}

void limparTela() {
    printf("\n--------------------------------------------\n\n");
    system("pause");
    system("cls");
}

void faturamento() {
    limparTela();
    printf("--------------------------------------------\n");
    printf("                 Faturamento\n");
    printf("--------------------------------------------\n\n");

    if (total > 0) {
        printf("R$ %.2f\nValor total dos serviços atualizados.\n", total);
        // return total; // se der
    }
    else {
        printf("Nenhum faturamento encontrado.\n");
    }
}

void clientes() {
    limparTela();
    printf("--------------------------------------------\n");
    printf("                  Clientes\n");
    printf("--------------------------------------------\n\n");

    if (clienteAgendado > 0) {
        printf("%d\nTotal de cliente agendado.\n", clienteAgendado);
        // return clienteAgendado); // se der
    }
    else {
        printf("Nenhum cliente encontrado.\n");
    }
}

void agendamentosRecebidos() {
    limparTela();
    printf("--------------------------------------------\n");
    printf("           Agendamentos Recebidos\n");
    printf("--------------------------------------------\n\n");

    if (clienteAgendado > 0) {

        for (int i = 0; i < clienteAgendado; i++) {
            printf("Cliente %d\n", i + 1);
            printf("Nome: %s\n", nome[i]);
            printf("Número: %s\n", telefone[i]);
            printf("Data: %s\n", data[i]);
            printf("Horário: %s\n", horario[i]);
            printf("Serviço(s): %s\n", servicoAgendado[i]);
            printf("Total (R$): %.2f\n", totalCliente[i]);
            printf("\n--------------------------------------------\n\n");
        }

    }
    else {
        printf("Nenhum agendamento encontrado.\n");
    }
}

void gerenciarHorariosBloqueados() {
    limparTela();
    printf("--------------------------------------------\n");
    printf("        Gerenciar Horários Bloqueados\n");
    printf("--------------------------------------------\n");
    printf("Carregar horários do dia.\n\n");

    printf("Digite a data: ");
    scanf(" %[^\n]", dataBloqueada);
    printf("Digite o horário: ");
    scanf(" %[^\n]", horarioBloqueado);
}

void painelControle() {
    do {
        limparTela();
        printf("--------------------------------------------\n");
        printf("            Olá, seja bem-vindo!\n");
        printf("--------------------------------------------\n");
        printf("Bem-vindo ao seu painel de controle da sua\nbarbearia.\n\n");

        printf("01 - Faturamento\n");
        printf("02 - Clientes\n");
        printf("03 - Agendamentos Recebidos\n");
        printf("04 - Gerenciar Horários Bloqueados\n");
        printf("05 - Voltar / 06 - Sair\n\n");
        printf("--------------------------------------------\n\n");
        printf("Opção: ");
        scanf("%d", &opc2);

        switch(opc2) {
            case 1: faturamento(); break;
            case 2: clientes(); break;
            case 3: agendamentosRecebidos(); break;
            case 4: gerenciarHorariosBloqueados(); break;
            case 5: printf("Voltando...\n"); opc2 = 5; break;
            case 6: printf("Saindo...\n"); opc2 = 6; break;
            default: printf("Opção inválida\n"); limparTela();
        }

    } while (opc2 != 6);
}

void cadastroBarbeiro() {
    limparTela();
    char nome[100], sobrenome[100], telefoneBarbeiro[100], email[100], cpf[100], data[100];
    char genero;

    printf("--------------------------------------------\n");
    printf("                  Cadastro\n");
    printf("--------------------------------------------\n\n");

    printf("Nome:\n");
    scanf(" %[^\n]", nome);
    printf("\nSobrenome:\n");
    scanf(" %[^\n]", sobrenome);
    printf("\nTelefone: ((12) 3 4567-8901)\n");
    scanf(" %[^\n]", telefoneBarbeiro);
    printf("\nGênero: (M ou F)\n");
    scanf(" %c", &genero);
    printf("\nEmail: (1234567890@gmail.com)\n");
    scanf("%s", email);
    printf("\nCPF: (123.456.789-01)\n");
    scanf("%s", cpf);
    printf("\nData de nascimento: (12/34/5678)\n");
    scanf("%s", data);

    printf("\n--------------------------------------------\n\n");
    printf("Cadastro concluído!\n");
    printf("Senha padrão: STYLE\n");

    painelControle();
}

void identificacaoBarbeiro() {
    limparTela();
        printf("--------------------------------------------\n");
        printf("               Identifique-se\n");
        printf("--------------------------------------------\n");
        printf("Identificar barbeiro parceiro.\n\n");

    if (strcmp(senha, "STYLE") == 0) {
        printf("Nome:\n%s\n", nomeBarbeiro);
        printf("\nSenha padrão:\n%s\n", senha);
        painelControle();
    }
    else {
        printf("Nome:\n");
        scanf(" %[^\n]", nomeBarbeiro);
        printf("\nSenha padrão:\n");
        scanf(" %[^\n]", senha);

        if (strcmp(senha, "STYLE") == 0) {
            painelControle();
        }
        else {
            printf("\n--------------------------------------------\n\nCadastro não encontrado.\nCrie uma conta!\n");
            cadastroBarbeiro();
        }

    }
}

void identificacaoCliente() {
    limparTela();
    printf("--------------------------------------------\n");
    printf("               Identifique-se\n");
    printf("--------------------------------------------\n\n");
    printf("Nome:\n");
    scanf(" %[^\n]", nome[clienteAgendado]);
    printf("\nTelefone: ((12) 3 4567-8901)\n");
    scanf(" %[^\n]", telefone[clienteAgendado]);
    clienteAgendado++;
}

void paginaInicial() {
    char identificar;

    do {
        printf("--------------------------------------------\n");
        printf("               Barber's Style\n");
        printf("--------------------------------------------\n");
        printf("Estilo e precisão em cada corte.\n\n");
        printf("\nVocê é barbeiro(b) ou cliente(c)?\n");
        scanf(" %c", &identificar);

        if (identificar == 'b') {
            identificacaoBarbeiro();
        }
        else if (identificar == 'c') {
            identificacaoCliente();
        }
        else {
            printf("\n--------------------------------------------\n\n");
            printf("Tente novamente.\n");
            limparTela();
        }

    } while (identificar != 'b' && identificar != 'c');
    limparTela();
}

void dataHorario() {
    if (totalCliente[clienteAgendado - 1] > 0) {

    do {
        printf("--------------------------------------------\n");
        printf("                Data/Horário\n");
        printf("--------------------------------------------\n\n");

        printf("Data: (12/34/5678)\n");
        scanf(" %[^\n]", data[clienteAgendado - 1]);
        printf("\nHorário: (12:34)\n");
        scanf(" %[^\n]", horario[clienteAgendado - 1]);

        if (strcmp(dataBloqueada, data[clienteAgendado - 1]) == 0 && strcmp(horarioBloqueado, horario[clienteAgendado - 1]) == 0) {
            printf("\nHorário indisponível, por favor, digite\noutro horário.\n");
            limparTela();
        }

    } while (strcmp(dataBloqueada, data[clienteAgendado - 1]) == 0 && strcmp(horarioBloqueado, horario[clienteAgendado - 1]) == 0);

    }
    else {
        printf("Nenhum agendamento encontrado.\n");
    }

    limparTela();
}

int main() {
    setlocale(LC_ALL, "Portuguese");
    paginaInicial();
    int opcao;
    int virgula = 1;
    char servicosCliente[1000] = "";
    char servicos[6][100] = {
        "Corte Navalhado", "Corte + Barba", "Pezinho / Perfil",
        "Corte Pigmentado", "Luzes", "Sobrancelha"
    };
    float precos[6] = {
        25.00, 35.00, 8.00,
        30.00, 20.00, 12.00
    };

    do {

        if (opc2 == 5) {
            opc2 = 0;
            paginaInicial();
        }
        else if (opc2 == 6) {
            desenvolvedor();
            return 0;
        }

        printf("--------------------------------------------\n");
        printf("        Escolha um ou mais serviços\n");
        printf("--------------------------------------------\n\n");

        printf("01 - Corte Navalhado\nModelagem a hidratação da barba - R$ 25,00\n\n");
        printf("02 - Corte + Barba\nAlinhamento de tom e cor da barba - R$ 35,00\n\n");
        printf("03 - Pezinho / Perfil\nTratamento para cabelo ressecados - R$ 8,00\n\n");
        printf("04 - Corte Pigmentado\nDesign e modelagem de sobrancelha - R$ 30,00\n\n");
        printf("05 - Luzes\nTratamento para cabelos ressecados - R$ 20,00\n\n");
        printf("06 - Sobrancelha\nTratamento para cabelos ressecados - R$ 12,00\n\n");
        // TODO: SELECIONAR BARBEIRO PARCEIRO
        printf("07 - Data/Horário\n\n");
        printf("08 - Voltar / 09 - Sair\n\n--------------------------------------------\n\n");
        printf("Opção: ");
        scanf("%d", &opcao);

        switch(opcao) {
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
                if (!virgula) {
                    strcat(servicosCliente, ", ");
                }
                strcat(servicosCliente, servicos[opcao - 1]);
                totalCliente[clienteAgendado - 1] += precos[opcao - 1];
                virgula = 0;
                printf("%s adicionado.\n", servicos[opcao - 1]);
                limparTela();
                break;

            case 7: limparTela(); dataHorario(); break;

            case 8: printf("Voltando...\n");
                    strcpy(servicoAgendado[clienteAgendado - 1], servicosCliente);
                    servicosCliente[0] = '\0';
                    virgula = 1;
                    total += totalCliente[clienteAgendado - 1];
                    limparTela();
                    paginaInicial();
                    break;

            case 9: printf("Saindo...\n"); break;
            default: printf("Opção inválida.\n"); limparTela();
        }

    } while (opcao != 9);

    limparTela();
    desenvolvedor();

    return 0;
}
