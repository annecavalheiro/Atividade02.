//30
// Construa um programa que seja capaz de concluir qual dentre os seguintes animais foi escolhido, através de perguntas e respostas.
//Animais possíveis: leão, cavalo, homem, macaco, morcego, baleia, avestruz, pinguim, pato, águia, tartaruga, crocodilo e cobra.
//Exemplo: é mamífero? Sim é quadrúpede? Sim é carnívoro? Não é herbívoro? Sim então o animal escolhido foi o cavalo utilize as seguintes classificações: Carnívoro Leão Quadrúpede Herbívoro Cavalo Mamíferos Onívoro Homem Bípede Frutíferos Macaco Voadores Morcego Aquáticos Baleia Tropical Avestruz Não-voadoras Polar Pinguim Aves Nadadoras Pato De rapina Águia Com casco Tartaruga Répteis Carnívoro Crocodilo Sem patas cobra

#include <stdio.h>

int main() {
    char resp;

    printf("O animal e mamifero? (s/n): ");
    scanf(" %c", &resp);

    if (resp == 's') {
        printf("O animal e quadrupede? (s/n): ");
        scanf(" %c", &resp);

        if (resp == 's') {
            printf("E carnivoro? (s/n): ");
            scanf(" %c", &resp);
            if (resp == 's') {
                printf("O animal escolhido foi o LEAO\n");
            } else {
                printf("O animal escolhido foi o CAVALO\n");
            }
        } else {
            printf("E bipede? (s/n): ");
            scanf(" %c", &resp);
            if (resp == 's') {
                printf("E onivoro? (s/n): ");
                scanf(" %c", &resp);
                if (resp == 's') {
                    printf("O animal escolhido foi o HOMEM\n");
                } else {
                    printf("O animal escolhido foi o MACACO\n");
                }
            } else {
                printf("O animal eh voador? (s/n): ");
                scanf(" %c", &resp);
                if (resp == 's') {
                    printf("O animal escolhido foi o MORCEGO\n");
                } else {
                    printf("O animal escolhido foi a BALEIA\n");
                }
            }
        }
    } else {
        printf("O animal eh uma ave? (s/n): ");
        scanf(" %c", &resp);

        if (resp == 's') {
            printf("Eh uma ave nao-voadora? (s/n): ");
            scanf(" %c", &resp);

            if (resp == 's') {
                printf("Eh tropical? (s/n): ");
                scanf(" %c", &resp);
                if (resp == 's') {
                    printf("O animal escolhido foi o AVESTRUZ\n");
                } else {
                    printf("O animal escolhido foi o PINGUIM\n");
                }
            } else {
                printf("Eh uma ave nadadora? (s/n): ");
                scanf(" %c", &resp);
                if (resp == 's') {
                    printf("O animal escolhido foi o PATO\n");
                } else {
                    printf("O animal escolhido foi a AGUIA\n");
                }
            }
        } else {
            printf("O animal eh um reptil? (s/n): ");
            scanf(" %c", &resp);

            if (resp == 's') {
                printf("Tem casco? (s/n): ");
                scanf(" %c", &resp);
                if (resp == 's') {
                    printf("O animal escolhido foi a TARTARUGA\n");
                } else {
                    printf("Eh carnivoro? (s/n): ");
                    scanf(" %c", &resp);
                    if (resp == 's') {
                        printf("O animal escolhido foi o CROCODILO\n");
                    } else {
                        printf("O animal escolhido foi a COBRA\n");
                    }
                }
            }
        }
    }

    return 0;
}

