//Програма обчислює вираз w за допомогою макросів із власного заголовного файлу
//та обирає потрібну гілку формули на етапі препроцесора через директиви умовної компіляції.
#include <iostream>
#include "macros.h"

using namespace std;

// Винесли обчислення в окрему функцію, щоб легко написати Unit-тест
double calcW(double x, double y)
{
#if (Z > 1) && (Z < 3)
    return MIN(ABS(x) + ABS(y) + ABS(Z), CUBE(x));
#elif (Z > 3)
    return MAX(2 * x + y, SQR(2 * y - Z));
#else
#error "Z must be in (1, 3) or > 3"
#endif
}

int main()
{
    double x, y;
    char ch;

    do
    {
        cout << "Compiled Z = " << Z << endl;
        cout << "Input x, y: ";
        cin >> x >> y;

        double w = calcW(x, y);
        PRINT(w);

        cout << "Repeat? (y/n): ";
        cin >> ch;

    } while (ch == 'y' || ch == 'Y');

    return 0;
}
