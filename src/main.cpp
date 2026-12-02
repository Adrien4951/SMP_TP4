#include <iostream>
#include <random>
#include <stdexcept>

#include "utilitaire_generation.h"

/**
 * @brief Point d'entrée du programme.
 *
 * Génère un nom, un prénom et un numéro de téléphone.
 *
 * @return 0 en cas de succès, 1 si une erreur est rencontrée.
 */
int main()
{
    std::random_device sourceAleatoire;
    std::mt19937 generateur(sourceAleatoire());

    try {
        const std::string nom =
            genererNomPrenom("Noms_TP4.txt", generateur);
        const std::string prenom =
            genererNomPrenom("Prenoms_TP4.txt", generateur);
        const std::string telephone = genererTel(generateur);

        std::cout << nom << ' ' << prenom << ' ' << telephone << '\n';
    } catch (const std::exception& erreur) {
        std::cerr << "Erreur : " << erreur.what() << '\n';
        return 1;
    }

    return 0;
}