#include <iostream>
#include <array>
using namespace std;

const int TAILLE = 30;
using type_mot = array<char, TAILLE>;

bool Meme_mot(type_mot mot1, type_mot mot2, int taille)
{
    int indice = 0;

    while(indice <= taille - 1 && mot1[indice] == mot2[indice])
    {
        indice++;
    }

    return indice == taille;
}