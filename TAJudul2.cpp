#include <iostream>
using namespace std;

void tukar(string *x, string *y) {
    string temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
   int n;
   string judul[100];

   cout << "Masukkan jumlah buku: ";
   cin >> n;

    cout << "Masukkan judul buku: ";
    for (int i=0; i<n; i++) {
         cin >> judul[i];
    }

    for (int i=0; i<n-1; i++) {
        int pos = i;
        for (int j=i+1; j<n; j++) {
            if (judul[j] < judul[pos]) {
                pos = j;
            }
        }
        if (pos != i) {
            tukar(&judul[i], &judul[pos]);
        }
    }

    cout << "Judul buku setelah diurutkan (Selection Sort): ";
    for (int i=0; i<n; i++) {
        cout << judul[i] << " ";
    }
    cout << endl;

    return 0;
}