#include "caesar.h"
#include <fstream>
#include <stdexcept>
#include <cctype>

namespace {
    char decalerCaractere(char c, int key) {
        if (std::isupper(static_cast<unsigned char>(c))) {
            return 'A' + (c - 'A' + key) % 26;
        }
        if (std::islower(static_cast<unsigned char>(c))) {
            return 'a' + (c - 'a' + key) % 26;
        }
        return c;
    }
}

void chiffrerFichier(const std::string& sourceFile, const std::string& destFile, int key) {
    if (key < 0 || key > 25) {
        throw std::invalid_argument("Erreur : la cle doit etre entre 0 et 25.");
    }

    std::ifstream in(sourceFile);
    if (!in) {
        throw std::runtime_error("Erreur : impossible d'ouvrir le fichier " + sourceFile);
    }

    if (key == 0) {
        return;
    }

    std::ofstream out(destFile);
    if (!out) {
        throw std::runtime_error("Erreur : impossible de creer le fichier " + destFile);
    }

    char c;
    while (in.get(c)) {
        out.put(decalerCaractere(c, key));
    }
}

void dechiffrerFichier(const std::string& sourceFile, const std::string& destFile, int key) {
    if (key < 0 || key > 25) {
        throw std::invalid_argument("Erreur : la cle doit etre entre 0 et 25.");
    }
    chiffrerFichier(sourceFile, destFile, (26 - key) % 26);
}
