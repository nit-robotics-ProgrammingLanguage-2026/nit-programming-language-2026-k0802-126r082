
#include <stdio.h>
#include <math.h>

void calc_trig(double deg, double *s, double *c, double *t);

int main(void)
{
    double angle;
    double sine, cosine, tangent;

    scanf("%lf", &angle);

    calc_trig(angle, &sine, &cosine, &tangent);

    printf("%.4f,%.4f,%.4f", sine, cosine, tangent);

    return 0;
}

void calc_trig(double deg, double *s, double *c, double *t)
{
    double rad = deg * M_PI / 180.0;

    *s = sin(rad);
    *c = cos(rad);
    *t = tan(rad);
}
