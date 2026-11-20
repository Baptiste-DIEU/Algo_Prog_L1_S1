#include <iostream>
using namespace std;

bool check_validite(int temps, char type)
{
    if(type == 's' || type == 'm')
    {
        return temps >= 0 && temps <= 59;
    }
    else
    {
        return temps >= 0 && temps <= 23;
    }
}

void heure_arrivee(int &h_dep, int &min_dep, int &sec_dep, int &min_traj, int &sec_traj, int &h_arr, int &min_arr, int &sec_arr)
{
    cout << "Saisir les heures de l'heure de depart : "; cin >> h_dep;
    cout << "Saisir les minutes de l'heure de depart : "; cin >> min_dep;
    cout << "Saisir les secondes de l'heure de depart : "; cin >> sec_dep;

    cout << "Saisir les minutes du temps de trajet : "; cin >> min_traj;
    cout << "Saisir les secondes du temps de trajet : "; cin >> sec_traj;

    while(!(check_validite(h_dep,'h')) || !(check_validite(min_dep,'m')) || !(check_validite(sec_dep,'s')) || min_traj < 0 || sec_traj < 0)
    {
        cout << "Saisie incorrecte" << endl;

        cout << "Saisir les heures de l'heure de depart : "; cin >> h_dep;
        cout << "Saisir les minutes de l'heure de depart : "; cin >> min_dep;
        cout << "Saisir les secondes de l'heure de depart : "; cin >> sec_dep;

        cout << "Saisir les minutes du temps de trajet : "; cin >> min_traj;
        cout << "Saisir les secondes du temps de trajet : "; cin >> sec_traj;
    }

    sec_arr = sec_dep + sec_traj;
    min_arr = min_dep + min_traj;
    h_arr = h_dep;

    while(sec_arr >= 60)
    {
        sec_arr = sec_arr - 60;
        min_arr++;
    }
    while(min_arr >= 60)
    {
        min_arr = min_arr - 60;
        h_arr++;
    }
    while(h_arr >= 24)
    {
        h_arr = h_arr - 24;
    }
}

int main()
{
    int hdep, mindep, sdep, mintraj, straj, harr, minarr, sarr;

    heure_arrivee(hdep, mindep, sdep, mintraj, straj, harr, minarr, sarr);
    cout << "arrivée à " << harr << ':' << minarr << ':' << sarr << endl;
}