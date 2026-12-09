
#include <iostream>
#include <array>
using namespace std;

const int TAILLE = 800;
using type_tableau = array<int, TAILLE>;

void Compte_occurrences(type_tableau Tableau, type_tableau &Resultat, int taille_tableau)
{
    for(int i = 0; i <= 9; i++)
    {
        Resultat[i] = 0;
    }

    for(int i = 0; i < taille_tableau; i++)
    {
        int chiffre = Tableau[i];

        Resultat[chiffre] = Resultat[chiffre] + 1;
    }
}
