#include <iostream>
using namespace std;

void saisie(int &n, char &car1, char &car2)
{
    cout << "Saisir un entier positif n : ";
    cin >> n;

    while(n < 2 || n > 16)
    {
        cout << "Saisie incorrecte" << endl << "Saisir un entier positif n : ";
        cin >> n;
    }

    cout << "Saisir le premier caractere : ";
    cin >> car1;

    cout << "Saisir le deuxieme caractere : ";
    cin >> car2;
}

void affiche_suite_car(int n, char car)
{
    for(int i = 1; i <= n; i++)
    {
        cout << car;
    }
}

void affiche_ligne(int n, char car1, char car2)
{
    for(int m = 1; m <= n; m++)
    {
        for(int j = 1; j <= n/2; j++)
        {
            affiche_suite_car(n, car1);
            affiche_suite_car(n, car2);
        }
        
        if(n%2 == 1)
        {
        affiche_suite_car(n, car1);
        }

        cout << endl;
    }
}

void affiche_damier(int n, int car1, int car2)
{
    for(int k = 1; k <= n/2; k++)
    {
        affiche_ligne(n, car1, car2);
        affiche_ligne(n, car2, car1);
    }

    if(n%2 == 1)
    {
        affiche_ligne(n, car1, car2);
    }
}

int main()
{
    int n;
    char car1, car2;

    saisie(n, car1, car2);
    affiche_damier(n, car1, car2);
}