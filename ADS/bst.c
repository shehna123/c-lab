 #include<stdio.h>
  2 #include<stdlib.h>
  3 struct node{
  4 int data;
  5 struct node *left,*right;
  6 };
  7 struct node *newNode(int key){
  8 struct node *node=(struct node*)malloc(sizeof(struct node));
  9 node->data=key;
 10 node->left=node->right=NULL;
 11 return node;
 12 }
 13 struct node* insert(struct node* root,int key){
 14     if(root==NULL)
 15         return newNode(key);
 16     if(key<root->data)
 17         root->left=insert(root->left,key);
 18     else if(key>root->data)
 19         root->right=insert(root->right,key);
 20     else
 21         printf("%d already exist \n",key);
 22     return root;
 23 }
 24 struct node* minNode(struct node* root){
 25 while(root->left!=NULL)
 26     root=root->left;
 27 return root;
 28 }
 29 struct node* deleteNode(struct node* root,int key){
 30 if(root==NULL){
 31     printf("%d not found \n",key);
 32     return NULL;
 33 }
 34 if(key<root->data)
 35     root->left=deleteNode(root->left,key);
 36 else if(key>root->data)
 37     root->right=deleteNode(root->right,key);
 38 else{
 39     if(root->left==NULL){
 40         struct node* temp=root->right;
 41         free(root);
 42         return temp;
 43     }
 44     if(root->right==NULL){
 45         struct node* temp=root->left;
 46         free(root);
 47         return temp;
 48     }
 49     struct node* succ=minNode(root->right);
 50     root->data = succ->data;
 51     root->right = deleteNode(root->right,succ->data);
 52 }
 53 return root;
 54 }
 55 void inorder(struct node* root){
 56 if(root==NULL) return;
 57 inorder(root->left);
 58 printf("%d",root->data);
 59 inorder(root->right);
 60 }
 61 void preorder(struct node* root){
          62     if(root==NULL) return;
 63     printf("%d",root->data);
 64     preorder(root->left);
 65     preorder(root->right);
 66 }
 67 void postorder(struct node* root){
 68     if(root==NULL) return;
 69     postorder(root->left);
 70     postorder(root->right);
 71     printf("%d",root->data);
 72 }
 73 int main(){
 74    struct node* root=NULL;
 75   int choice,value;
 76  while(1){
 77      printf("enter your value : \n 1. insert \n 2.delete \n 3.inorder \n 4.p    reorder \n 5.postorder \n 6.exit \n enter choice : ");
 78      scanf("%d",&choice);
 79      switch(choice){
 80         case 1:
 81             printf("enter value to insert : ");
 82             scanf("%d",&value);
 83             root=insert(root,value);
 84             break;
 85         case 2:
 86             printf("enter value to delete : ");
 87             scanf("%d",&value);
 88             root=deleteNode(root,value);
 89             break;
 90         case 3:
 91             printf("inorder : ");
 92             inorder(root);
 93             printf("\n");
 94             break;
 95         case 4:
 96             printf("preorder : ");
 97             preorder(root);
 98             printf("\n");
 99             break;
100         case 5:
101             printf("postorder : ");
102             postorder(root);
103             printf("\n");
104             break;
105         case 6:
106             return 0;
107         default:
108             printf("invalid choice \n");
109      }
110  }
111 }
