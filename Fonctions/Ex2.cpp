#include <iostream>
using namespace std;

void aff_car(int n, char car)
{
    for(int i = 1; i <= n; i++)
    {
        cout << car;
    }
}

void saisie(int &n, char &car)
{
    cout << "Saisir n > 2 puis le caractère à afficher : ";
    cin >> n >> car;

    while(n < 2)
    {
        cout << "Valeur de n incorrecte";
        cout << "Saisir n > 2 : ";
        cin >> n;   
    }
}

void aff_papillon_renv(int n, char car)
{
    int nb_et = 2 * n - 1;
    int nb_es = 0;
    for(int i = 1; i <= n; i++)
    {
        aff_car(nb_es, ' ');
        aff_car(nb_et, car);
        cout << endl;
        nb_et = nb_et - 2;
        nb_es++;
    }
    nb_et = nb_et + 4;
    nb_es = nb_es - 2;
    for(int i = 1; i <= n - 1; i++)
    {
        aff_car(nb_es, ' ');
        aff_car(nb_et, car);
        cout << endl;
        nb_et = nb_et + 2;
        nb_es--;
    }
}

int main()
{
    int n;
    char car;
    saisie(n,car);
    aff_papillon_renv(n, car);

    return 0;
}