#include <iostream>
using namespace std;

int main() {
    int a;
    cin >> a;

    while (a > 0) {
        int rim = a % 10;  
        cout << rim;        
        a = a / 10;         
    }

    return 0;
}
