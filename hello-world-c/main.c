//
//  main.c
//  hello-world-c
//
//  Created by ct wang on 2022/8/14.
//

/* floaterr.c--演示舍入错误 */
#include <stdio.h>
int main(void){
    float a,b;
    b = 2.0e20 + 1.0;
    a = b - 2.0e20;
    printf("%f \n", a);
    return 0;
    
}
