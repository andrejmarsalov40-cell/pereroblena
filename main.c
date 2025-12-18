#include <stdio.h>
#include <math.h>


#define LAB02_1_VAR_8


#ifdef LAB02_1_VAR_8


#define COUNT 8

#define START_FROM 1


#define INIT_VALUE(x) (x)


#define FUNC(x) (0.5 * log((1 - (x)) / (1 + (x))))


#define Q(x, n) (pow((x), 2) * (2.0 * (n) - 1.0) / (2.0 * (n) + 1.0))


#define RESULT(x, S) (S)

#endif


int main() {
    
   
    double x = 0.5;

    
    {
        double etalon = FUNC(x);
        printf("f(%.2f)=%.5f\n", x, etalon);
    }

    
    {
       
        double a = INIT_VALUE(x);
        double S = a;
        
        int n;

        
        for (n = START_FROM; n < COUNT; n++) 
        {
            
            a *= Q(x, n);
           
            S += a;
        }

        S = RESULT(x, S);

        printf("S(%.2f)=%.5f\n", x, S);
    }

    return 0;
}