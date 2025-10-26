#include<iostream>
#include<cmath>
using namespace std;

const double pi = 3.1416;

double distance(double x1, double y1, double x2, double y2) {
    return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
}

double radius(double x1, double y1, double x2, double y2) {
    return distance(x1, y1, x2, y2);

}

double circumference(double r) {
    return 2 * pi * r;
}

double area(double r) {
    return pi * pow(r , 2);
}

int main() {
    double x1, y1, x2, y2;

    cout << "Masukkan koordinat titik pusat lingkaran (x1):  ";
    cin >> x1;
    cout << "Masukkan koordinat titik pusat lingkaran (y1):  ";
    cin >> y1;

    cout << "Masukkan koordinat titik yang dilewati lingkaran (x2):  ";
    cin >> x2;
    cout << "Masukkan koordinat titik yang dilewati lingkaran (y2):  ";
    cin >> y2;

    double r = radius(x1, y1, x2, y2);
    double d = r * 2;
    double c = circumference(r);
    double a = area(r);

    cout << "\nHasil Perhitungan Lingkaran\n";
    cout << "Radius : " << r << endl;
    cout << "Diameter : " << d << endl;
    cout << "Keliling : " << c << endl;
    cout << "Luas : " << a << endl;

    return 0;

}