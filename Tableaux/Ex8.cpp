#include <iostream>
#include <array>
using namespace std;
 
using type_tab = array<char, 100>;
 
bool palindrome(const type_tab &tab, int taille)
{
    int i = 0;
    int j = taille - 1;
 
    while (i < j)
    {
        if (tab[i] != tab[j])
        {
            return false;
        }
 
        i = i + 1;
        j = j - 1;
    }
 
    return true;
}

bool Lettre(char car)
{
    if(car >= 'A' && car <= 'Z' || car >= 'a' && car <= 'z')
    {
        return true;
    }
    else
    {
        return false;
    }
}

bool Maj(char car)
{
    if(car >= 'A' && car <= 'Z')
    {
        return true;
    }
    
    return false;
}

char Maj_to_min(char car)
{
    car = car + ('a' - 'A');

    return car;
}

bool palindrome_phrase(const type_tab &tab, int taille)
{
    type_tab Tableaux_temp;
    int j = 0;

    for(int i = 0; i<= taille - 1; i++)
    {
        if(Lettre(tab[i]))
        {
            if(Maj(tab[i]))
            {
                Tableaux_temp[j] = Maj_to_min(tab[i]);
            }
            else
            {
                Tableaux_temp[j] = tab[i];
            }

            j++;
        }
    }

    return palindrome(Tableaux_temp, j);
}

int main()
{
    return 0;
}