#include <iostream>
using namespace std;

void aff_car(char car, int nb)
{
    for(int j = 1; j <= nb; j++)
    {
        cout << car;
    }
}

void affichage(int n)
{
    int taille = 2 * n + 1;
    int nb_plus;
    int nb_espace;
    int ligne_milieu = n + 1;

    for(int i = 1; i <= taille; i++)
    {
        if(i <= ligne_milieu)
        {
            nb_plus = i;
        }
        else
        {
            nb_plus = taille - i + 1;
        }

        nb_espace = taille - 2 * nb_plus;

        if(i == ligne_milieu)
        {
            aff_car('+', taille);
        }
        else
        {
        aff_car('+', nb_plus);
        aff_car(' ', nb_espace);
        aff_car('+', nb_plus);
        }

        cout << endl;
    }
}

int main()
{
    int n;

    cout << "Saisir n :";
    cin >> n;

    affichage(n);
}