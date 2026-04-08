#include <iostream>
using namespace std;

int main() {
    int a = 0, b, i = 0; 
    int count =0;
    count +=5;
      // initialize i, otherwise it’s undefined
    do {
        a += i;
        count +=2;
        i++;
        count++;
        count++;

    } while (i <= 4);

    cout << "\nValue = " << a << endl;
    cout <<"Count "<<count;
    return 0;
}
