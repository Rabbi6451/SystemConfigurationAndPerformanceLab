#include <iostream>
using namespace std;

int main() {
    int a = 0, b, i;

    for (int i = 10; i > 5; i--) {
        cout << "hello world "<<"\n";
        a += i;
    }

    cout << "value = " << a << endl;
    return 0;
}
