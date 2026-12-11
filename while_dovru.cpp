#include <iostream>
#include <string>
using namespace std;
int main(){
    int a(1), b(1);
    while (a < 1){
        cout << a << " ";
        a++; // a = a + 1
    }
    cout << "while bitdi" << endl;

    do{
        cout << b << " ";
        b++;
    }while (b < 1);

    cout << "do-while bitdi" << endl;
    return 0;
}
