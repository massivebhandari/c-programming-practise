#include<stdio.h>
#include<math.h>
#define pi 3.14
int main()

{
    float r1,r2,area;
    printf("Enter the radii of co-centric circle");
    scanf("%f %f",&r1, &r2);
    area=pi* fabs(r1*r1-r2*r2);
    printf("Area is %.2f",area);
    return 0;
    
        
        
        }
