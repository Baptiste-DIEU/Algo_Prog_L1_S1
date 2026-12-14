#include <iostream>
#include <array>
using namespace std;
 
using type_tab = array<char, 100>;
 
bool palindrome(type_tab tab, int taille)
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
 
bool palindrome_ignore(type_tab tab, int taille)
{
    int i = 0;
    int j = taille - 1;
 
    while (i < j)
    {
        while (i < j && 
              !((tab[i] >= 'a' && tab[i] <= 'z') ||
                (tab[i] >= 'A' && tab[i] <= 'Z')))
        {
            i = i + 1;
        }
 
        while (i < j &&
              !((tab[j] >= 'a' && tab[j] <= 'z') ||
                (tab[j] >= 'A' && tab[j] <= 'Z')))
        {
            j = j - 1;
        }
 
        char c1 = tab[i];
        char c2 = tab[j];
 
        if (c1 >= 'A' && c1 <= 'Z')
            c1 = c1 + 32;
 
        if (c2 >= 'A' && c2 <= 'Z')
            c2 = c2 + 32;
 
        if (c1 != c2)
        {
            return false;
        }
 
        i = i + 1;
        j = j - 1;
    }
 
    return true;
}