 #include<stdio.h>
  2 #include<stdlib.h>
  3 struct node{
  4     int data;
  5     struct node*next;
  6 };
  7 struct node *top=NULL;
  8 void push(int value){
  9     struct node *newNode=(struct node*)malloc(sizeof(struct node));
 10     if(newNode==NULL){
 11         printf("stack overflaw \n");
 12         return;
 13     }
 14     newNode->data=value;
 15     newNode->next=top;
 16     top=newNode;
 17     printf("%d pushed to stack\n",value);
 18 }
 19 void pop(){
 20     if(top==NULL){
 21         printf("stack underflaw \n");
 22         return;
 23     }
 24     struct node *temp=top;
 25     printf("%d popped from stack \n",top->data);
 26     top=top->next;
 27     free(temp);
 28 }
 29 void display(){
 30     if(top==NULL){
 31         printf("stack is empty\n");
 32         return;
 33     }
 34     struct node *temp=top;
 35     printf("stack elements : ");
 36     while(temp!=NULL){
 37         printf("%d -> ",temp->data);
 38         temp=temp->next;
 39     }
 40     printf("NULL \n");
 41 }
 42 int main(){
 43     int x,ch;
 44     while(1){
 45         printf(".....STACK OPERATIONS:.....\n 1.push \n 2.pop \n 3.display \    n 4.exit \n enter your choice : ");
 46         scanf("%d",&ch);
 47         switch(ch){
 48             case 1:
 49                 printf("enter youe data: ");
 50                 scanf("%d",&x);
 51                 push(x);
 52                 break;
 53             case 2:
 54                 pop();
 55                 break;
 56             case 3:
 57                 display();
 58                 break;
 59             case 4:
 60                 exit(0);
 61                 break;
 62             default:
 63                 printf("enter a valid choice \n");
 64         }
 65     }
 66     return 0;
 67 }
