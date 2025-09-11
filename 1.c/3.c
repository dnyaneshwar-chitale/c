#include<stdio.h>
int main()
{
  char name;
  char gander;
  int age;
  int ruolnamber;
  long long int mobilenamber;
  float weight;
  float height;

  printf("Enter the name: ");
  scanf(" %c",&name);
  printf("Enter the gander:");
  scanf(" %c" ,&gander);
  printf("Enter the age: ");
  scanf("%d",&age);
  printf("Enter the rulnamber:");
   scanf("%d",&ruolnamber);
   printf("Enter the mobilenamber:");
   scanf("%lld" ,&mobilenamber);
   printf("Enter the weight");
   scanf("%f",&weight);
   printf("Enter the height");
   scanf("%f",&height);
  printf("Name: %c  Age = %d Gander:%c  Ruolnamber=%d mboile=%lld weight=%f  height=%f     ",name,age,gander,ruolnamber,mobilenamber,weight,height );
   return 0;
}
