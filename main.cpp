#include "Dyhotomia_class.h"
#include <iostream>
#include <windows.h>

using namespace std;

int main() {
    SetConsoleOutputCP(CP_UTF8);

    Dyhotomia_class * dyh = new Dyhotomia_class;

    dyh->setVolumes(2.0, 3.0);
    dyh->setTolerance(0.001);
    dyh->setMaxIter(1000);

    int iter1, iter2;

    double root1 = dyh->Dyhotomia(iter1);
    double root2 = dyh->Newton(iter2);

    // Зробили вивід у мейні максимально лаконічним
    cout << "Дихотомія -> Корінь: " << root1 << ", Ітерацій: " << iter1 << endl;
    cout << "Ньютон    -> Корінь: " << root2 << ", Ітерацій: " << iter2 << endl;

    delete dyh;
    
    return 0;
}