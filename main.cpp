#include <iostream>
#include <exception>
#include <cstdlib>
#include "caesar.h"

int main() {
    const std::string fichierClair = "clair.txt";
    const std::string fichierChiffre = "chiffre.txt";
    const std::string fichierDechiffre = "dechiffre.txt";
    const int cle = 3;

        try {
        chiffrerFichier(fichierClair, fichierChiffre, cle);

        if (cle == 0) {
            std::cout << "Clé nulle : aucun fichier de sortie produit." << std::endl;
        } else {
            dechiffrerFichier(fichierChiffre, fichierDechiffre, cle);
            std::cout << "Texte chiffré enregistré dans " << fichierChiffre << "." << std::endl;
            std::cout << "Texte déchiffré enregistré dans " << fichierDechiffre << "." << std::endl;
        }
        } catch (const std::exception& e) {
        std::cerr << e.what() << std::endl;
        return 1;
        }


    return EXIT_SUCCESS;
}