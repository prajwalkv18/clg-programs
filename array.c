#include<stdio.h>
#include<stdlib.h>

int size;
int arr[100];
int i;

void imsert(int ele,int loc){
    if(size>=100){
        printf("Array overflow\n");
        return;

    }
    for(i=size;i>loc;i--){
        arr[i]=arr[i-1];
    }
    arr[loc]=ele;
    size++;
}
void delete(int loc){
    for(i=loc;i<size;i++){
        arr[i]=arr[i+1];
    }
    size--;
}
void display(){
    if(size==0){
        printf("Array underflow\n");
        return;
    }
    for(i=0;i<size;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
}



int main(){
    int choice,ele,loc;
    while(1){
        printf("1.Insert\n2.Delete\n3.Display\n4.Exit\n");
        printf("Enter your choice: ");
        scanf("%d",&choice);
        switch(choice){
            case 1:
                printf("Enter element to insert: ");
                scanf("%d",&ele);
                printf("Enter location to insert: ");
                scanf("%d",&loc);
                imsert(ele,loc);
                break;
            case 2:
                printf("Enter location to delete: ");
                scanf("%d",&loc);
                delete(loc);
                break;
            case 3:
                display();
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }
}