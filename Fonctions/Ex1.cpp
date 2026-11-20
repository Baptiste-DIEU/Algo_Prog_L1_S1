#include <iostream>
using namespace std;

int main()
{
    int p;
    double n, x;
    int fact_p = 1;
    double x_puiss = 1;
    double n_moins_p = n;
    double resultat = 1;

    cout << "Saisir n puis x puis p : ";
    cin >> n >> x >> p;
    
    for(int i = 1; i <= p; i++)
    {
        n_moins_p = n_moins_p - i + 1;
        fact_p = fact_p * i;
        x_puiss = x_puiss * x;

        resultat = resultat + (n * n_moins_p * x_puiss)/fact_p;
    }

    cout << resultat << endl;
    return 0;
}