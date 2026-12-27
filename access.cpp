#include <stdio.h>
int checkAccess(int A,int B){
    if(A==1&& B==1){
        return 1;
    }
    else{
        return 0;
    }
}

int main()
{
    int A,B;
    printf("A B ACCESS Result\n");
    for (A=0;A<=1;A++){
        for(B=0;B<=1;B++){
            int access = checkAccess(A,B);
            if(access==1){
                printf("%d %d %d ACCESS GRANTED\n",A,B,access);
            }
            else{
                printf("%d %d %d ACCESS DENIED\n",A,B,access);
            }
            
        }
    }
    

    return 0;
}

