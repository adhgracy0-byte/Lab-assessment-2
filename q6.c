#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c, d, r, i;
    scanf("%lf%lf%lf", &a, &b, &c);
  
    if (a == 0) puts("Not quadratic");
    else if ((d = b*b - 4*a*c) > 0)
        printf("%.2f, %.2f", (-b+sqrt(d))/(2*a), (-b-sqrt(d))/(2*a));
    else if (d == 0) printf("%.2f", -b/(2*a));
    else {
        r = -b/(2*a); i = sqrt(-d)/(2*fabs(a));
        printf("%.2f + %.2fi, %.2f - %.2fi", r, i, r, i);
    }
    return 0;
}
