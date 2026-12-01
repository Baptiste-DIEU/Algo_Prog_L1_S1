#include <iostream>
#include <array>
using namespace std;

const int Taille = 200;
using type_tab_lettre = array<char, Taille>;

void suppression_doublons(type_tab_lettre &Tableau, int taille_tableau, type_tab_lettre &Tableau2, int &taille_tableau2)
{
    taille_tableau2 = 0;

    for(int i = 0; i < taille_tableau; i++)
    {
        if(i == 0 || Tableau[i] != Tableau[i - 1])
        {
            Tableau2[taille_tableau2] = Tableau[i];
            taille_tableau2++;
        }
    }
}