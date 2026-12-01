#include <iostream>
#include <array>
using namespace std;

const int Taille = 200;
using type_tab_reel = array<double, Taille>;

void renversement(type_tab_reel &Tableau, int taille_tableau)
{
    type_tab_reel Tableau2;

    for(int i = taille_tableau - 1; i >= 0; i--)
    {
        Tableau2[taille_tableau - 1 - i] = Tableau[i];
    }

    Tableau = Tableau2;
}