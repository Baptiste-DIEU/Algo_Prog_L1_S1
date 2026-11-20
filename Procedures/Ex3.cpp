#include <iostream>
using namespace std;

void saisie(double &cap, double &taux, int &nbannee)
{
    cout << "Saisissez votre capital (min 300 et max 30 000) puis le taux en % (>0) puis le nombre d'annee (>0) : ";
    cin >> cap >> taux >> nbannee;

    taux = taux / 100;
    while(cap < 300 || cap > 30000 || taux < 0 || nbannee < 0)
    {
        cout << "Saisie incorrecte. Saisissez votre capital (min 300 et max 30 000) puis le taux en % (>0) puis le nombre d'annee (>0) : ";
        cin >> cap >> taux >> nbannee;
    }
}

double capital(double cap, double taux, int nbannee)
{
    double capf = cap, t = taux + 1;
    for(int i = 1; i <= nbannee; i++)
    {
        capf = capf * t;
    }

    return capf;
}

int main()
{
    double cap, taux;
    int nbannee;

    saisie(cap, taux, nbannee);
    cout << "Capital initial : " << cap << "€" << endl;
    cout << "Taux : " << 100 * taux << "%" << endl;
    cout << "Nombre d'annee : " << nbannee << endl;
    cout << "Capital final : " << capital(cap, taux, nbannee) << "€" <<  endl;

    return 0;
}