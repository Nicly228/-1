#include <iostream>
using namespace std;

int main()
{
    // Zavdannya 1 - Begin27: vidstan mizh avtomobilyamy
    cout << "===== Zavdannya 1: Begin27 =====" << endl;

    double V1, V2, S, T, D;

    cout << "Enter speed of first car V1 (km/h): ";
    cin >> V1;
    cout << "Enter speed of second car V2 (km/h): ";
    cin >> V2;
    cout << "Enter initial distance S (km): ";
    cin >> S;
    cout << "Enter time T (h): ";
    cin >> T;

    // Cars move in opposite directions, so their speeds are added.
    D = S + (V1 + V2) * T;
    cout << "Distance between cars D = " << D << " km" << endl;


    // Zavdannya 2 - Begin14: cyclic permutation A, B, C
    cout << "\n===== Zavdannya 2: Begin14 =====" << endl;

    double A, B, C, temp;

    cout << "Enter A: ";
    cin >> A;
    cout << "Enter B: ";
    cin >> B;
    cout << "Enter C: ";
    cin >> C;

    // Save the original A, then move C to A, A to B, and B to C.
    temp = A;
    A = C;
    C = B;
    B = temp;

    cout << "New A = " << A << endl;
    cout << "New B = " << B << endl;
    cout << "New C = " << C << endl;


    // Zavdannya 3 - Begin3: area and perimeter of a rectangle
    cout << "\n===== Zavdannya 3: Begin3 =====" << endl;

    double a, b, area, perimeter;

    cout << "Enter side a: ";
    cin >> a;
    cout << "Enter side b: ";
    cin >> b;

    // Calculate the area and perimeter.
    area = a * b;
    perimeter = 2 * (a + b);

    cout << "Area of rectangle = " << area << endl;
    cout << "Perimeter of rectangle = " << perimeter << endl;

    return 0;
}
