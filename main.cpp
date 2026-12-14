#include "circularlist.h"
#include <iomanip>

int main() {
    List L;
    createList(L);
    address P1 = createData("Danu", "04", 'L', 4.00f);
    insertFirst(L, P1);
    insertLast(L, createData("Fahmi", "06", 'L', 3.45f));
    insertFirst(L, createData("Bobi", "02", 'L', 3.71f));
    insertFirst(L, createData("Ali", "01", 'L', 3.30f));
    insertLast(L, createData("Gita", "07", 'P', 3.75f));

    infotype key{}; key.nim = "07";
    address found = findElm(L, key);
    if (found) insertAfter(L, found, createData("Cindi", "03", 'P', 3.50f));
    key.nim = "02"; found = findElm(L, key);
    if (found) insertAfter(L, found, createData("Hilmi", "08", 'P', 3.30f));
    key.nim = "04"; found = findElm(L, key);
    if (found) insertAfter(L, found, createData("Eli", "05", 'P', 3.40f));

    cout << fixed << setprecision(2);
    cout << "=== CIRCULAR LINKED LIST MAHASISWA ===\n";
    printInfo(L);

    // Membersihkan seluruh node agar tidak ada memory leak.
    while (L.First) { address Hapus; deleteFirst(L, Hapus); dealokasi(Hapus); }
    return 0;
}
