
#include <iostream>
using namespace std;

void afficher(int n)
{
    int taille = 2 * n + 1;
    int k;

    for (int i = 1; i <= taille; i++)
    {
        if (i <= n + 1)
            k = i;
        else
            k = taille - i + 1;

        for (int j = 1; j <= taille; j++)
        {
            if (j <= k || j > taille - k)
                cout << "+ ";
            else
                cout << "  ";
        }

        cout << endl;
    }
}

int main()
{
    int n;

    cout << "Donner la valeur de n : ";
    cin >> n;

    afficher(n);

    return 0;
}
