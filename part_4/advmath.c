#include "advmath.h"

float average(int arr[], int size)
{
    float avg = 0;
    for (int i = 0; i < size; i++) {
        avg += arr[i];
    }
    avg /= size;
    return avg;
}

float square_root(int a)
{
    float ans = sqrt(a);
    return ans;
}

int factorial(int a)
{
    if (a < 0) return -1;
    float ans = 1;
    for (; a > 0; a--) {
        ans *= a;
    }
    return ans;
}

float power(int a, int b)
{
    float ans = 1;
    for (int i = 0; i < b; i++) {
        ans *= a;
    }
    return ans;
}
