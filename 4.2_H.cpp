#include <iostream>

using namespace std;

void sort(int arr[]){
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 2 - i; ++j) {
            if (arr[j] > arr[j + 1]) swap(arr[j], arr[j + 1]);
            }
        }
}

int main(){

    int arr[4][3] = {
        {5, 4, 6},
        {5, 6, 4},
        {7, 8, 9},
        {6, 4, 5}
    };

    int* arr2 = new int[3];

    for (int i = 0; i < 3; i++){
        arr2[i] = arr[0][i];
    }

sort(arr2);

    for (int m = 1; m < 4; m++){
        bool k = true;
        sort(arr[m]);
        for (int n = 0; n < 3; n++){
            if(arr2[n] != arr[m][n]) k = false;
        }
        if (k) cout << "Строка " << m << " Подходит" << endl;
    }
    
    return 0;
}