#include <stdio.h>
int main()
{
    int p,t,s;
    float r,si;
    printf("Enter Principle Amount");
    scanf("%d",&p);
    printf("Enter Rate of Interset");
    scanf("%f",&r);
    printf("Enter Time Interval");
    scanf("%d",&t);
    s = p*r*t;
    si = s/100;
    printf("Simple Interset is = %f",si);
    return 0;
}