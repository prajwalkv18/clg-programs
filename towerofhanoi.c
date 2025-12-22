#include<stdio.h>
#include<stdlib.h>
void towerOfHanoi(int n,char beg,char aux,char end){
    if(n==1){
        printf("Move disk 1 from rod %c to rod %c\n",beg,end);
        return;
    }
    towerOfHanoi(n-1,beg,end,aux);
    printf("Move disk %d from rod %c to rod %c\n",n,beg,end);
    towerOfHanoi(n-1,aux,beg,end);
}   
int main(){
    int n;
    printf("Enter number of disks: ");
    scanf("%d",&n);
    towerOfHanoi(n,'A','B','C');
    return 0;
}