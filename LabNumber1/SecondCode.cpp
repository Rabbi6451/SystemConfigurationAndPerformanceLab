#include <iostream>
using namespace std;

int main() {
    int a = 0, b, i = 0;   // initialize i, otherwise it’s undefined

    do {
        a += i;
        i++;
    } while (i <= 4);

    cout << "\nValue = " << a << endl;
    return 0;
}
