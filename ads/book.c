 #include<stdio.h>
  2 struct book{
  3     int id;
  4     char name[10];
  5     char auther[10];
  6     int price;
  7 };
  8 void main(){
  9     struct book b1;
 10     printf("enter book id: ");
 11     scanf("%d",&b1.id);
 12     printf("enter book name: ");
 13     scanf("%9s",b1.name);
 14     printf("enter auther: ");
 15     scanf("%9s",b1.auther);
 16     printf("enter price: ");
 17     scanf("%d",&b1.price);
 18     printf("id =%d \n",b1.id);
 19     printf("name=%s \n",b1.name);
 20     printf("auther=%s \n",b1.auther);
 21     printf("price=%d",b1.price);
 22 }
~



output
enter book id: 121
enter book name: aadujeevitham
enter auther:benyamin
 enter price: 567
id =121
name=aadujeevi
auther=benyamin
price=567mca2526
