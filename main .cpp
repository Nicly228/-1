#include <iostream>
using namespace std;

int main()
{
    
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

    
    D = S + (V1 + V2) * T;
    cout << "Distance between cars D = " << D << " km" << endl;


    
    cout << "\n===== Zavdannya 2: Begin14 =====" << endl;

    double A, B, C, temp;

    cout << "Enter A: ";
    cin >> A;
    cout << "Enter B: ";
    cin >> B;
    cout << "Enter C: ";
    cin >> C;

    
    temp = A;
    A = C;
    C = B;
    B = temp;

    cout << "New A = " << A << endl;
    cout << "New B = " << B << endl;
    cout << "New C = " << C << endl;


    
    cout << "\n===== Zavdannya 3: Begin3 =====" << endl;

    double a, b, area, perimeter;

    cout << "Enter side a: ";
    cin >> a;
    cout << "Enter side b: ";
    cin >> b;

    
    area = a * b;
    perimeter = 2 * (a + b);

    cout << "Area of rectangle = " << area << endl;
    cout << "Perimeter of rectangle = " << perimeter << endl;

    return 0;
}
