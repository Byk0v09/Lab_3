#include <iostream>
#include <cmath>
#include <random>

using namespace std;

int main(){

    random_device rd;           
    mt19937 gen(rd());                         
    uniform_int_distribution<int> dist(1, 100);

    int A[3][3] = {
    {dist(gen), dist(gen), dist(gen)},
    {dist(gen), dist(gen), dist(gen)},
    {dist(gen), dist(gen), dist(gen)}};

    int k; int mini = INT_MAX;

    for (int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            if (i == j){
                if (mini > A[i][j]){
                    k = i;
                    mini = A[i][j];
                    }
                }
        }
    }

    int B[2][3];

    int i2 = 0;
    for (int i = 0; i < 3; i++){
        if (i == k) continue;
        for(int j = 0; j < 3; j++){
            B[i2][j] = A[i][j];
        }
        i2++;
    }

    for (int i = 0; i < 2; i++){
        for(int j = 0; j < 3; j++){
            cout << B[i][j] << endl;
        }
    }
    return 0;
}