#ifndef CAESAR_H
#define CAESAR_H

#include <string>

void chiffrerFichier(const std::string& sourceFile, const std::string& destFile, int key);
void dechiffrerFichier(const std::string& sourceFile, const std::string& destFile, int key);

#endif
