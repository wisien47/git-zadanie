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

bool czyPierwsza(int n)
{
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0) return false;
    }
    return true;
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
        cout << "2. Sprawdz czy liczba jest pierwsza" << endl;
        cout << "0. Wyjscie" << endl;
        cin >> wyjscie;

        if (wyjscie == 1)
        {
            cout << "Podaj liczbe: ";
            cin >> a;
            cout << "Silnia = " << silnia(a) << endl;
        }
        else if (wyjscie == 2)
        {
            if (czyPierwsza(a))
                cout << "Liczba jest pierwsza" << endl;
            else
                cout << "Liczba NIE jest pierwsza" << endl;
        }
    } while(wyjscie != 0);
    return 0;
}
