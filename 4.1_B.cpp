#include <iostream>

using namespace std;

int main(){

    int even_c = 0;
    int* arr = new int[20];

    for (int i = 0; i < 20; i++){
        int n;
        cin >> n;
        arr[i] = n;
    }

    for (int i = 0; i < 20; i++){
        if (abs(arr[i]) % 2 == 0) even_c += 1;
    }

    int odd_c = 20 - even_c;
    if (even_c > odd_c) cout << "Четных больше";
    else if (even_c = odd_c) cout << "Равно";
    else cout << "Нечетных больше";

    return 0;
}