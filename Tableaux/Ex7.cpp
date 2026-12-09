#include <iostream>
#include <array>
using namespace std;

const int TAILLE = 30;
using type_mot = array<char, TAILLE>;

bool Meme_mot(type_mot mot1, type_mot mot2, int taille_m1, int taille_m2)
{
    if(taille_m1 != taille_m2)
    {
        return false;
    }
    else
    {
        for(int i = 0; i <= taille_m1 - 1; i++)
        {
            if(mot1[i] != mot2[i])
            {
                return false;
            }
        }

        return true;
    }

}