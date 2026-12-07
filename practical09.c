#include <stdio.h>
#include <math.h>

int main() {
    double u = 5.0, a = 2.0, t = 3.0, b = 16.0, c = 4.0, p = 3.0;
    
    double V = u + a * t;
    double S = u * t + 0.5 * a * t * t;
    double T = 2 * a + sqrt(b) + 9 * c;
    double H = sqrt(b * b + p * p);
    
    printf("V = %.2f\n", V);
    printf("S = %.2f\n", S);
    printf("T = %.2f\n", T);
    printf("H = %.2f\n", H);
    
    return 0;
}
