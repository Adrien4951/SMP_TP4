#include "utilitaire_generation.h"

#include <fstream>
#include <stdexcept>
#include <vector>

/**
 * @copydoc genererNomPrenom
 */
std::string genererNomPrenom(const std::string& chemin,
                              std::mt19937& generateur)
{
    std::ifstream input(chemin);
    if (!input) {
        throw std::runtime_error("Impossible d'ouvrir le fichier : " + chemin);
    }

    std::string compteur;
    if (!(input >> compteur)) {
        throw std::runtime_error("Fichier vide : " + chemin);
    }

    std::vector<std::string> valeurs;
    std::string valeur;
    while (input >> valeur) {
        valeurs.push_back(valeur);
    }

    if (valeurs.empty()) {
        throw std::runtime_error("Aucune valeur disponible dans : " + chemin);
    }

    std::uniform_int_distribution<std::size_t> distribution{
        0, valeurs.size() - 1
    };
    return valeurs[distribution(generateur)];
}

/**
 * @copydoc genererTel
 */
std::string genererTel(std::mt19937& generateur)
{
    std::uniform_int_distribution<int> premierChiffreDistribution{1, 7};
    std::uniform_int_distribution<int> chiffreDistribution{0, 9};

    std::string numero = "0" +
                         std::to_string(premierChiffreDistribution(generateur));
    for (int i = 0; i < 8; ++i) {
        numero += std::to_string(chiffreDistribution(generateur));
    }
    return numero;
}
