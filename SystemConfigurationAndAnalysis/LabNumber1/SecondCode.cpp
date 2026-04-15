#include <iostream>
using namespace std;

int main() {
    int a = 0, b, i = 1; 
    int count =0;
    count = count + 5;
      // initialize i, otherwise it’s undefined
    do {
        a += i;
        count = count + 2;
        i++;
        count++;
        count++;

    } while (i <= 4);

    cout << "\nValue = " << a << endl;
    count = count + 2;
    cout <<"Count "<<count;
    return 0;
}
