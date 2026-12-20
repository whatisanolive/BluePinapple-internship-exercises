// Time - O(n)
#include <stdio.h>

int gcd(int a, int b){
    if(a==b){
        return a;
    }
    int gcd = 1;
    
    int min = (a < b) ? a : b;
    
    for (int i = 1; i <= min; i++) {
		if (a%i == 0 && b%i == 0) {
			gcd = i;
		}
	}
	
	return gcd;
    
}

// Time - O(log n)
// using recursion

// int gcd(int a, int b){
//     if (b==0){
//         return a;
//     }
//     return gcd(b,a%b);
    
// }


int lcm(int a, int b){
    int gcd_ab = gcd(a,b);
    
    int lcm_ab = (a*b)/gcd_ab;
    return lcm_ab;
}


int main()
{
   
    int fun = gcd(48,64);
    printf("GCD:\n");
    printf("%d\n",fun);
    
    
    printf("LCM:\n");
    
    int fun2 = lcm(57,19);
    printf("%d",fun2);

    return 0;
}
