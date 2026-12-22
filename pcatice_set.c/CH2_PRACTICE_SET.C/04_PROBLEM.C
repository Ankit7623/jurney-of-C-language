/* 4. Explain step evaluation of 3*x/y-z+k, where x = 2, y = 3,
   z = 3, k = 1 */

#include <stdio.h>
int main() {
    int x = 2, y = 3, z = 3, k = 1;
    int e = 3*x/y-z+k;
    float f = 3.0*x/y-z+k;
    // step 1: 3*x/y-z+k
    // step 2: 6/y-z+k
    // step 3: 2-z+k
    // step 4: -1+1
    // step 5: 0
    printf("The value of e is %f", e);
    return 0;

}