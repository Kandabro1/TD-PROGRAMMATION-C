#include <stdio.h>
#include <stdlib.h>
#include "bibliotheque.h"

int main() {
    printf("=== TESTS DES FONCTION DU PROGRAMME ===\n\n");
    
    // 1. Test de la fonction puissance
    printf("5^3 = %d\n", power(5, 3));
    
    // 2. Test de la fonction factorielle
    printf("5! = %d\n", fact(5));
    
    // 3. Test de la fonction nombre premier
    printf("17 est %sun nombre premier\n", nbrpremier(17) ? "" : "pas ");
    
    // 4. Test de la fonction distance
    struct point p1 = {0, 0};
    struct point p2 = {3, 4};
    printf("la distance est de = %.2f\n", distance(p1, p2));
    
    // 5. Test de la fonction équation du second degré
    float racine1, racine2;
    int nb_solutions = equation_second_degre(1, -3, 2, &racine1, &racine2);
    
    if (nb_solutions == -1) {
        printf("L'equation admet une infinité de solutions\n");
    } else if (nb_solutions == 0) {
        printf("Aucune solution réelle de l'quation\n");
    } else if (nb_solutions == 1) {
        printf("l'equation admet une solution : x = %.2f\n", racine1);
    } else if (nb_solutions == 2) {
        printf("L'equation admet deux solutions : x1 = %.2f, x2 = %.2f\n", racine1, racine2);
    }
    
    return EXIT_SUCCESS;
}