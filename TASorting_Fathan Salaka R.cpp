#include <iostream>
using namespace std;

struct Mahasiswa {
    string nama;
    int nilai;
};

void tukar(Mahasiswa *a, Mahasiswa *b);

int main() {
    int n;
    Mahasiswa mhs[1005];

    cout << "Masukkan jumlah mahasiswa: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Masukkan nama mahasiswa ke-" << i+1 << ": ";
        cin >> mhs[i].nama;
        cout << "Masukkan nilai mahasiswa ke-" << i+1 << ": ";
        cin >> mhs[i].nilai;
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (mhs[j].nilai < mhs[j + 1].nilai) {
                tukar(&mhs[j], &mhs[j + 1]);
            }
        }
    }

    cout << "\n=== PERANGKINGAN MAHASISWA ===\n";
    for (int i = 0; i < n; i++) {
        cout << "Peringkat " << i+1 << " : " 
             << mhs[i].nama << " (Nilai: " << mhs[i].nilai << ")\n";
    }

    return 0;
}

void tukar(Mahasiswa *a, Mahasiswa *b) {
    Mahasiswa temp = *a;
    *a = *b;
    *b = temp;
}