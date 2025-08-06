#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

long long solution(int n) 
{
    long long answer = 0;
    int result[2] = {1,2};
    if(n == 1)
        return 1;
    if(n == 2)
        return 2;
    for(int i =3; i<n+1; i++)
    {
        answer = (result[0]+result[1])%1234567;
        result[0] = result[1];
        result[1] = answer;
    }
    
    return answer;
}
