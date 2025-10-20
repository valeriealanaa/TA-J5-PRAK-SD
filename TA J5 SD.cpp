#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *kiri;
    Node *kanan;
    Node(int nilai) : data(nilai), kiri(nullptr), kanan(nullptr) {}
};

Node *tambahNode(Node *akar, int nilai)
{
    if (!akar)
        return new Node(nilai);
    if (nilai < akar->data)
        akar->kiri = tambahNode(akar->kiri, nilai);
    else if (nilai > akar->data)
        akar->kanan = tambahNode(akar->kanan, nilai);
    return akar;
}

bool cariNode(Node *akar, int nilai)
{
    if (!akar)
        return false;
    if (akar->data == nilai)
        return true;
    if (nilai < akar->data)
        return cariNode(akar->kiri, nilai);
    return cariNode(akar->kanan, nilai);
}

void inorder(Node *akar)
{
    if (!akar)
        return;
    inorder(akar->kiri);
    cout << akar->data << " ";
    inorder(akar->kanan);
}

void preorder(Node *akar)
{
    if (!akar)
        return;
    cout << akar->data << " ";
    preorder(akar->kiri);
    preorder(akar->kanan);
}

void postorder(Node *akar)
{
    if (!akar)
        return;
    postorder(akar->kiri);
    postorder(akar->kanan);
    cout << akar->data << " ";
}
int cariMin(Node *akar)
{
    if (!akar)
        return -1;
    while (akar->kiri)
        akar = akar->kiri;
    return akar->data;
}

int cariMax(Node *akar)
{
    if (!akar)
        return -1;
    while (akar->kanan)
        akar = akar->kanan;
    return akar->data;
}

int hitungNode(Node *akar)
{
    if (!akar)
        return 0;
    return 1 + hitungNode(akar->kiri) + hitungNode(akar->kanan);
}

int jumlahNilai(Node *akar)
{
    if (!akar)
        return 0;
    return akar->data + jumlahNilai(akar->kiri) + jumlahNilai(akar->kanan);
}

int main()
{
    Node *akar = nullptr;
    int pilihan, nilai;

    do
    {
        cout << "\n=== Program Pohon Biner Pencarian (BST) ===\n";
        cout << "1. Tambah Data\n2. Cari Data\n3. Tampilkan Inorder\n4. Tampilkan Preorder\n5. Tampilkan Postorder\n";
        cout << "6. Nilai Minimum\n7. Nilai Maksimum\n8. Jumlah Node\n9. Total Nilai\n10. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan)
        {
        case 1:
            cout << "Masukkan data: ";
            cin >> nilai;
            akar = tambahNode(akar, nilai);
            break;
        case 2:
            cout << "Cari data: ";
            cin >> nilai;
            cout << (cariNode(akar, nilai) ? "Data ditemukan\n" : "Data tidak ditemukan\n");
            break;
        case 3:
            inorder(akar);
            cout << endl;
            break;
        case 4:
            preorder(akar);
            cout << endl;
            break;
        case 5:
            postorder(akar);
            cout << endl;
            break;
        case 6:
            cout << "Nilai minimum: " << cariMin(akar) << endl;
            break;
        case 7:
            cout << "Nilai maksimum: " << cariMax(akar) << endl;
            break;
        case 8:
            cout << "Jumlah node: " << hitungNode(akar) << endl;
            break;
        case 9:
            cout << "Total nilai node: " << jumlahNilai(akar) << endl;
            break;
        }
    } while (pilihan != 10);

    return 0;
}
