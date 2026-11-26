#include <iostream>
#include <cmath>

using namespace std;

int main(){

    double* y = new double[12];
    double sum = 0;

    for (int i = 0; i < 12; i++){
        double a = i * i - 2 * i + 19.3 * cos(i);
        y[i] = a;
        sum += a;
        
    }

    double sr_sum = sum / 12;
    double* y2 = new double[12];
    int c = 0;
    for (int i = 0; i < 12; i++){
        if (y[i] < sr_sum){
            y2[c] = y[i];
            c++;
        }
    }
    
    for (int i = 0; i < 12; i++){
        if (y[i] >= sr_sum){
            y2[c] = y[i];
            c++;
        }
    }

    for (int i = 0; i < 12; i++){
        cout << y[i] << " ";
    }
    cout << endl;
    for (int i = 0; i < 12; i++){
        cout << y2[i] << " ";
    }


    return 0;
}