#include<stdio.h>
#include<stdlib.h>
typedef struct bstnode{
    int data;
    struct bstnode*left;
    struct bstnode*right;
}bstnode;
bstnode* createNode(int data){
    bstnode* newNode=(bstnode*)malloc(sizeof(bstnode));
    newNode->data=data;
    newNode->left=NULL;
    newNode->right=NULL;
    return newNode;
}
bstnode* insert(bstnode *root,int data){
    if(root==NULL){
        return createNode(data);
    }
    if(data<root->data){
        root->left=insert(root->left,data);
    }else if(data>root->data){
        root->right=insert(root->right,data);
    }
    return root;
}
void inorder(bstnode* root){
    if(root!=NULL){
       
    
    inorder(root->left);
    printf("%d ",root->data);
    inorder(root->right);
    }
}
void postorder(bstnode *root)
{
    if(root!=NULL){
        postorder(root->left);
        postorder(root->right);
        printf("%d ",root->data);
    }
}
void preorder(bstnode *root)
{
    if(root!=NULL){
        printf("%d ",root->data);
        preorder(root->left);
        preorder(root->right);
    }
}
bstnode *search(bstnode *root,int key){
    if(root==NULL || root->data==key){
        return root;
    }
    if(key<root->data){
        return search(root->left,key);
    }
    return search(root->right,key);
}

int main(){
    bstnode *root=NULL;
    int choice,data,key;
    while(1){
        printf("\nMenu:\n");
        printf("1. Insert\n");
        printf("2. Inorder Traversal\n");
        printf("3. Preorder Traversal\n");
        printf("4. Postorder Traversal\n");
        printf("5. Search\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d",&choice);
        switch(choice){
            case 1:
                printf("Enter data to insert: ");
                scanf("%d",&data);
                root=insert(root,data);
                break;
            case 2:
                printf("Inorder Traversal: ");
                inorder(root);
                printf("\n");
                break;
            case 3:
                printf("Preorder Traversal: ");
                preorder(root);
                printf("\n");
                break;
            case 4:
                printf("Postorder Traversal: ");
                postorder(root);
                printf("\n");
                break;
            case 5:
                printf("Enter key to search: ");
                scanf("%d",&key);
                bstnode *result=search(root,key);
                if(result!=NULL){
                    printf("Key %d found in the BST.\n",key);
                }else{
                    printf("Key %d not found in the BST.\n",key);
                }
                break;
            case 6:
                exit(0);
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
    return 0;
}
