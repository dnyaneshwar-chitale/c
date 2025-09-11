#include <stdio.h>
#include <string.h>

union student {
    char name[20];
    int age;
};

int main() {
 
    union student s1,s2;
   
    

    strcpy(s1.name, "dnyaneshwar");   
   
    printf("Name : %s",s1.name);
  
       s1.age = 20;
        printf("age : %d",s1.age);

    return 0;
}