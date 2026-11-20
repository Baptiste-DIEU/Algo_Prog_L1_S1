#include <iostream>
using namespace std;

bool Bissextile(int a)
{
    bool bissextile;
    if(a%400 == 0 || a%4 == 0 && a%100 != 0)
    {
        bissextile = true;
    }
    else
    {
        bissextile = false;
    }

    return bissextile;
}

int nb_jour_mois(int mois, int annee)
{
    int nb_jour;

    if(mois < 8)
    {
        if(mois%2 == 1)
        {
            nb_jour = 31;
        }
        else
        {
            if(mois == 2)
            {
                if(Bissextile(annee))
                {
                    nb_jour = 29;
                }
                else
                {
                    nb_jour = 28;
                }
            }
            else
            {
                nb_jour = 30;
            }
        }
    }
    else
    {
        if(mois%2 == 0)
        {
            nb_jour = 31;
        }
        else
        {
            nb_jour = 30;
        }
    }
    
    return nb_jour;
}

void valide_date(int &j, int &m, int &a)
{
    cout << "Saisir une date (jj, mm, aaaa)";
    cin >> j >> m >> a;

    while(m < 1 || m > 12 || j < 1 || j != nb_jour_mois(m,a))
    {
        cout << "Date invalide, saisir une date correcte";
        cin >> j >> m >> a;
    }
}

int main()
{
    int jour, mois, an;
    valide_date(jour, mois, an);

    cout << jour << '/' << mois << '/' << an << endl; 
}