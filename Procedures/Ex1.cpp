#include <iostream>
using namespace std;

void saisie_valide(int &valeur)
{
    cout << "Saisir une valeur <>0, pair si negative ou impair si positive : ";
    cin >> valeur;

    while((valeur == 0) || ((valeur%2 == 0) && (valeur >0)) || ((valeur%2 != 0) && (valeur < 0)))
    {
        cout << "Valeur incorrecte" << endl << "Saisir une valeur <>0, pair si negative ou impair si positive : ";
        cin >> valeur; 
    }
}

int main()
{
    int v=1;
    saisie_valide(v);

    cout << v << endl;
}