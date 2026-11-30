#include <iostream>
#include <array>
using namespace std;

const int Taille = 12;
using type_annee = array<double, Taille>;

void Saisie_Validation(type_annee &TabAnnee)
{
    for(int i = 0; i <= Taille-1; i++)
    {
        cout << "Saisir la température pour le mois " << i + 1 << " : ";
        cin >> TabAnnee[i];

        while(TabAnnee[i] < -40 || TabAnnee[i] > 45)
        {
            cout << "Valeur incorrecte" << endl;
            cout << "Saisir la température pour le mois " << i + 1 << " : ";
            cin >> TabAnnee[i];
        }
    }
}

void affichage_tableau(type_annee TabAnnee)
{
    double moyenne = 0;

    for(int i = 0; i <= Taille - 1; i++)
    {
        cout << "Mois " << i + 1 << " : " << TabAnnee[i] << endl;
        moyenne = moyenne + TabAnnee[i];
    }

    moyenne = moyenne / Taille;

    cout << "Température moyenne annuelle : " << moyenne << endl;
}

void Negative(type_annee TabAnnee)
{
    int cpt = 0;

    for(int i = 0; i <= Taille - 1; i++)
    {
        if(TabAnnee[i] < 0)
        {
            cpt++;
        }
    }

    cout << cpt << " température négatives" << endl;
}

int main()
{
    type_annee Annee2019, Annee2020;

    cout << "Annee 2019 :" << endl;
    Saisie_Validation(Annee2019);

    cout << endl;

    cout << "Annee 2020 :" << endl;
    Saisie_Validation(Annee2020);

    cout << endl << endl << endl;

    cout << "Annee 2019 :" << endl;
    affichage_tableau(Annee2019);
    Negative(Annee2019);

    cout << endl;

    cout << "Annee 2020 :" << endl;
    affichage_tableau(Annee2020);
    Negative(Annee2020);
}