#include <iostream>
using namespace std;
int main(){
    float min, max, now, sum, i;
    i = 0;
    sum = 0;
    cin >> now;
    min = now;
    max = now;
    while (now != 0) {
        i++;
        sum += now;
        if (now > max) {
            max = now;
        }
        if (now < min) {
            min = now; 
         
        }cin >> now;
    }

    cout << min <<" "<< sum / i << " " << max;
return 0;
}

