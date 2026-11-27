#include <iostream>
#include <cmath>

using namespace std;

int main(){

    int arr[4][3] = {
    {1, 2, 3},
    {4, 5, 6},
    {7, 8, 9},
    {10, 11, 12} 
};

int max_1 = 0;
int max_3 = 0;

for (int m = 0; m < 4; m++){
    max_1 = max(max_1, arr[m][0]);
    max_3 = max(max_3, arr[m][2]);
}   

for (int m = 0; m < 4; m++){
    if (arr[m][0] == max_1) arr[m][0] = max_3;
    if (arr[m][2] == max_3) arr[m][2] = max_1;
}   

    return 0;
}