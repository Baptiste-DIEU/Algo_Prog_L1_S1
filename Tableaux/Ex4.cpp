#include <iostream>
#include <array>
using namespace std;

const int TAILLE = 200;
using type_tableau = array<double, TAILLE>;

void Permute_max_min(type_tableau &Tableau, int taille_tableau)
{
    double indice_max = Tableau[0], indice_min = Tableau [0], val_inter;
    
    for(int i = 0; i <= taille_tableau - 1; i++)
    {
        if(Tableau[indice_min] > Tableau[i])
        {
            indice_min = i;
        }
        else
        {
            if(Tableau[indice_max] < Tableau[i])
            {
                indice_max = i;
            }
        }
    }

    val_inter = Tableau[indice_max];
    Tableau[indice_max] = Tableau[indice_min];
    Tableau[indice_min] = val_inter;
}