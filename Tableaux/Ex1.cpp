#include <iostream>
#include <array>
using namespace std;
const int Taille = 100;
using type_tableau = array<int, Taille>;

int indice_min(type_tableau Tableau, int taille_tableau)
{
    int indice = 0;

    for(int i = 0; i <= taille_tableau - 1; i++)
    {
        if(Tableau[i] < Tableau[indice])
        {
            indice = i;
        }
    }

    return indice;
}

int main()
{
    return 0;
}