#include<stdio.h>
#include<stdlib.h>
#include<string.h>
typedef struct node{
    char usn[10];
    char name[10];
    char branch[10];
    int sem;
    char phno[10];
    struct node *next;
}node;

node* createNode(){
    node* newNode=(node*)malloc(sizeof(node));
    printf("Enter USN: ");
    scanf("%s",newNode->usn);
    printf("Enter Name: ");
    scanf("%s",newNode->name);
    printf("Enter Branch: ");
    scanf("%s",newNode->branch);
    printf("Enter Semester: ");
    scanf("%d",&newNode->sem);
    printf("Enter Phone Number: ");
    scanf("%s",newNode->phno);
    newNode->next=NULL;
    return newNode;
}

void insertatfront(node **head){
    node* newNode=createNode();
    newNode->next=*head;
    *head=newNode;
}
void insertatend(node **head){
    node* newNode=createNode();
    if(*head==NULL){
        *head=newNode;
        return;
    }
    node* temp=*head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=newNode;
}

void deleteatfront(node**head){
    if(*head==NULL){
        return;
    }
    node*temp=*head;
    *head=(*head)->next;
    free(temp);
}
void deleteatend(node**head){
    if(*head==NULL){
        return;
    }
    node*temp=*head;
    if(temp->next==NULL){
        *head=NULL;
        return;
    }
    while(temp->next->next!=NULL){
        temp=temp->next;
    }
    free(temp->next);
    temp->next=NULL;
}

void display(node*head){
    int count=0;
    node*temp=head;
    while(temp!=NULL){
        printf("Name: %s ",temp->name);
        temp=temp->next;
        count++;
    }
    printf("Total Students: %d\n",count);
}
int main(){
    node*head=NULL;
    int choice,n;
    while(1){
        printf("\nMenu\n");
        printf("1.Create a singly linked list of student records with the following operations:\n");
            printf("2. Insert at front\n");
            printf("3. Insert at end\n");
            printf("4. Delete at front\n");
            printf("5. Delete at end\n");
            printf("6. Display\n");
            printf("7. Exit\n");
            printf("Enter your choice: ");
            scanf("%d",&choice);
            switch(choice){
                case 1:
                printf("Enter number of students to insert at front: ");
                scanf("%d",&n);
                for(int i=0;i<n;i++){
                    insertatfront(&head);
                }
                break;
                case 2:
                    insertatfront(&head);
                    break;
                case 3:
                    insertatend(&head);
                    break;      
                case 4:
                    deleteatfront(&head);
                    break;
                case 5:
                    deleteatend(&head);
                    break;
                case 6:
                    display(head);
                    break;
                case 7:
                    exit(0);
                default:
                    printf("Invalid choice\n");
            
        }
        
    }
    return 0;
}