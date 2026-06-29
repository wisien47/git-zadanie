#include <iostream>

using namespace std;

int silnia(int n)
{
    int wynik = 1;
    for(int i = 1; i <= n; i++)
    {
        wynik *= i;
    }
    return wynik;
}

int main() {
    int a;
    int wyjscie;
    do {
        cout << endl;
        cout << endl;
        cout << "MENU" << endl;
        cout << "Podaj numer czynnosci, ktora chcesz wykonac" << endl;
        cout << "1. Oblicz silnie" << endl;
        cout << "0. Wyjscie" << endl;
        cin >> wyjscie;

        if (wyjscie == 1)
        {
            cout << "Podaj liczbe: ";
            cin >> a;
            cout << "Silnia = " << silnia(a) << endl;
        }
    } while(wyjscie != 0);
    return 0;
}
