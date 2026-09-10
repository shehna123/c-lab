 #include<stdio.h>
  2 struct student{
  3     int rollno;
  4     char name[10];
  5     int mark1;
  6     int mark2;
  7     int mark3;
  8 };
  9 void main(){
 10  struct student s1;
 11  int total;
 12  float avg;
 13  printf("enter roll no: ");
 14  scanf("%d",&s1.rollno);
 15  printf("enter your name");
 16  scanf("%9s",s1.name);
 17  printf("enter your marks of three subjects");
 18  scanf("%d",&s1.mark1);
 19  scanf("%d",&s1.mark2);
 20  scanf("%d",&s1.mark3);
 21  total=s1.mark1+s1.mark2+s1.mark3;
 22  avg=total/3;
 23  printf("roll_no= %d \n",s1.rollno);
 24  printf("name= %s \n",s1.name);
 25  printf("mark 1= %d \n",s1.mark1);
 26  printf("mark 2= %d \n",s1.mark2);
 27  printf("mark 3= %d \n",s1.mark3);
 28  printf("total = %d \n",total);
 29  printf("average= %2f \n",avg);
 30 }





output 
enter roll no: 1
enter your nameshehna
enter your marks of three subjects98
99
97
roll_no= 1
name= shehna
mark 1= 98
mark 2= 99
mark 3= 97
total = 294
average= 98.000000

