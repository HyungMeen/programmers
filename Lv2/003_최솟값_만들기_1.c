#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

// A_len은 배열 A의 길이입니다.
// B_len은 배열 B의 길이입니다.
int solution(int A[], size_t A_len, int B[], size_t B_len) {
    int answer = 0;
    bool A_end = false;
    bool B_end = false;
    int ret = 0;
    int A_cnt = 0;
    int B_cnt = 0;
    for(int j= 0; j<A_len; j++)
    {
        for(int i =0; i<A_len-1;i++)
        {
            if(A_end == false)
            {
                if(A[i] > A[i+1])
                {
                    ret = A[i];
                    A[i] = A[i+1];
                    A[i+1] = ret;
                    A_cnt++;
                }
            }
            if(B_end == false)
            {
                if(B[i] < B[i+1])
                {
                    ret = B[i];
                    B[i] = B[i+1];
                    B[i+1] = ret;
                    B_cnt++;
                }
            }
        }
        if(A_cnt == 0)
            A_end = true;
        else 
            A_cnt = 0;
        if(B_cnt == 0)
            B_end = true;
        else 
            B_cnt = 0;
        if(A_end == true && B_end == true)
            break;
    }
    for(int i=0; i<A_len; i++)
    {
        answer += A[i]*B[i];
    }
        
    return answer;
}
