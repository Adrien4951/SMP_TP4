#pragma once

#include <random>
#include <string>

/**
 * @brief Sélectionne aléatoirement un nom ou prénom depuis un fichier.
 *
 * La première ligne du fichier contient son nombre d'éléments et est ignorée.
 *
 * @param chemin Chemin du fichier contenant les valeurs.
 * @param generateur Générateur pseudo-aléatoire partagé.
 * @return Une valeur lue dans le fichier.
 * @throws std::runtime_error si le fichier est inaccessible ou ne contient aucune valeur.
 */
std::string genererNomPrenom(const std::string& chemin,
                              std::mt19937& generateur);

/**
 * @brief Génère un numéro de téléphone français fictif.
 *
 * @param generateur Générateur pseudo-aléatoire partagé.
 * @return Numéro composé de dix chiffres commençant par 0.
 */
std::string genererTel(std::mt19937& generateur);