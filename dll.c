#include <stdio.h>
#include <stdlib.h>
// Define the structure for an employee node
typedef struct Node {
int SSN;
char name[20];
char dept[20];
char designation[20];
int salary;
char phNo[15];
struct Node*prev;
struct Node*next;
} Node;
// Function to create a new node
Node* createNode() {
Node*head=(Node*)malloc(sizeof(Node));
printf("Enter Employee Details:\n");
printf("SSN: ");
scanf("%d",&head->SSN);
printf("Name: ");           
scanf("%s",head->name);
printf("Department: ");
scanf("%s",head->dept);
printf("Designation: ");
scanf("%s",head->designation);
printf("Salary: ");
scanf("%d",&head->salary);
printf("Phone Number: ");   
scanf("%s",head->phNo);
head->prev=NULL;
head->next=NULL;
return head;
}
// Function to insert a node at the end of the DLL
void insertAtEnd(Node** head, Node** tail) {
Node *newNode=createNode();
if(*head==NULL){
*head=newNode;
return;
}
Node *temp=*head;
while(temp->next!=NULL){
temp=temp->next;
}
temp->next=newNode;
newNode->prev=temp;
}
// Function to display the DLL and count the number of nodes
void displayDLL(Node* head) {
int count=0;
Node *temp=head;
while(temp!=NULL){
    printf("Name: %s ",temp->name);
temp=temp->next;
count++;
}
printf("Number of nodes: %d\n",count);
}
// Function to insert a node at the front of the DLL
void insertAtFront(Node** head, Node** tail) {
Node *newNode=createNode();
newNode->next=*head;
(*head)->prev=newNode;
*head=newNode;
}
// Function to delete a node from the end of the DLL
void deleteAtEnd(Node** head, Node** tail) {
if(*head==NULL){
return;
}
Node *temp=*head;
while(temp->next!=NULL){
temp=temp->next;
}

if(temp->prev!=NULL){
temp->prev->next=NULL;
}else{
*head=NULL;
}
free(temp);
}

// Function to delete a node from the front of the DLL
void deleteAtFront(Node** head, Node** tail) {
if(*head==NULL){
return;
}
Node *temp=*head;
*head=(*head)->next;
if(*head!=NULL){
(*head)->prev=NULL;
}
free(temp);
}
int main() {
Node* head = NULL;
Node* tail = NULL;
int choice,n;
while(1) {
printf("Menu:\n");
printf("1. Create DLL of N Employees Data\n");
printf("2. Display the status of DLL and count the numberof nodes\n");
printf("3. Perform Insertion at End of DLL\n");
printf("4. Perform Insertion at Front of DLL\n");
printf("5. Perform Deletion at End of DLL\n");
printf("6. Perform Deletion at Front of DLL\n");
printf("7. Exit\n");
printf("Enter your choice: ");
scanf("%d", &choice);
switch (choice) {
    case 1: printf("Enter the number of employees: ");
scanf("%d", &n);
for (int i = 0; i < n; i++) {
insertAtEnd(&head, &tail);

}
break;
case 2:displayDLL(head);
break;
case 3:
insertAtEnd(&head, &tail);
break;
case 4:
insertAtFront(&head, &tail);
break;
case 5:
deleteAtEnd(&head, &tail);
break;
case 6:
deleteAtFront(&head, &tail);
break;
case 7:
exit(0);
break;
default:
printf("Invalid choice\n");
}
}
return 0;
}