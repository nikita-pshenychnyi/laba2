#include <iostream>
#include "RSALib.h"

using namespace std;

int main() {
    setlocale(LC_ALL, "ukr"); 

    int e0, d0, n0;
    int e1, d1, n1;

    // Формуємо 2 пари ключів
    GenerateKeys(e0, d0, n0);
    GenerateKeys(e1, d1, n1);

    
    int data[] = { 5, 12, 25 };
    int n_data = 3;

    for (int i = 0; i < n_data; i++) {
        int t = data[i];
        cout << "Початкове дане: " << t << endl;

        // 1. Зашифрувати t ключем {e1, n1}
        int e1t = Encrypt(t, e1, n1);
        cout << "  Зашифровано (ключ 1): " << e1t << endl;

        // 2. Розшифрувати e1t ключем {d1, n1}
        int d1e1t = Decrypt(e1t, d1, n1);
        if (d1e1t != t) {
            cout << "  Помилка: d1e1t != t" << endl;
        }

        // 3. Зашифрувати d1e1t ключем {e0, n0}
        int e0d1e1t = Encrypt(d1e1t, e0, n0);
        cout << "  Зашифровано (ключ 0): " << e0d1e1t << endl;

        // 4. Розшифрувати e0d1e1t ключем {d0, n0}
        int d0e0d1e1t = Decrypt(e0d1e1t, d0, n0);
        if (d0e0d1e1t != t) {
            cout << "  Помилка: d0e0d1e1t != t" << endl;
        }

        cout << "  Успіх! Розшифроване дане співпадає: " << d0e0d1e1t << "\n\n";
    }

    system("pause");
    return 0;
}