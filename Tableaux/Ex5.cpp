
#include <iostream>
#include <array>
using namespace std;

const int TAILLE = 200;
using type_tableau = array<double, TAILLE>;

void Supprimer_max(type_tableau &Tableau, int &taille_tableau)
{
    int indice_max = 0;

    for(int i = 0; i <= taille_tableau - 1; i++)
    {
        if(Tableau[indice_max] < Tableau[i])
        {
            indice_max = i;
        }
    }

    for(int i = indice_max; i < taille_tableau - 1; i++)
    {
        Tableau[i] = Tableau[i + 1];
    }

    taille_tableau--;
}
