#include <iostream>
#include "Doublylist.h"
using namespace std;

int main()
{
    List L;
    infotype x;
    address P;

    CreateList(L);

    for (int i = 0; i < 4; i++)
    {
        cout << "masukkan nomor polisi: ";
        cin >> x.nopol;
        cout << "masukkan warna kendaraan: ";
        cin >> x.warna;
        cout << "masukkan tahun kendaraan: ";
        cin >> x.thnBuat;

        if (findElm(L, x) != NULL)
        {
            cout << "nomor polisi sudah terdaftar" << endl;
        }
        else
        {
            P = alokasi(x);
            insertLast(L, P);
        }
        cout << endl;
    }

    cout << "DATA LIST 1" << endl
         << endl;
    printInfo(L);
    cout << endl;

    // soal 2: mencari elemen berdasarkan nomor polisi
    cout << "Masukkan Nomor Polisi yang dicari : ";
    cin >> x.nopol;
    cout << endl;

    P = findElm(L, x);
    if (P != NULL)
    {
        cout << "Nomor Polisi   : " << P->info.nopol << endl;
        cout << "Warna          : " << P->info.warna << endl;
        cout << "Tahun          : " << P->info.thnBuat << endl;
    }
    else
    {
        cout << "Nomor polisi " << x.nopol << " tidak ditemukan" << endl;
    }

    cout << endl;

    // soal 3: menghapus elemen berdasarkan nomor polisi
    cout << "Masukkan Nomor Polisi yang akan dihapus : ";
    cin >> x.nopol;

    P = findElm(L, x);
    if (P == NULL)
    {
        cout << "Data dengan nomor polisi " << x.nopol << " tidak ditemukan." << endl;
    }
    else
    {
        address Q;
        if (P == L.First)
        {
            deleteFirst(L, Q);
        }
        else if (P == L.Last)
        {
            deleteLast(L, Q);
        }
        else
        {
            deleteAfter(P->prev, Q);
        }
        dealokasi(Q);
        cout << "Data dengan nomor polisi " << x.nopol << " berhasil dihapus." << endl;
    }
    cout << endl;

    cout << "DATA LIST 1" << endl
         << endl;
    printInfo(L);

    return 0;
}