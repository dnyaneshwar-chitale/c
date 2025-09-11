#include<stdio.h>
 #include<string.h>
int main(){
    // char username[] = "dnyaneshwar";
    // int i=0;
    // int len=sizeof(username);
    // for(i=0;i<len-1;i++)
    // {
    //     printf("%c",username[i]);
    // }




//    char name[20] = "Dnyaneshwar";
//     char sirname[20] = "Chitae";
//      char age[3] = "20";
   
//         char height[4] = "155";
//      printf("Name: %s\n", name);
//      scanf("%s", name);
//      printf("Sirname: %s\n", sirname);
//         scanf("%s", sirname);
//         printf("Age: %s\n", age);
//         scanf("%s", age);



 


    // char str []="  Hello My name is dnyaneshwar \n  i lire in loni    ";
    // int i;
    // int count=1;
    // for (i=0; str[i] !='\0';i++)
    // {
         
    //     if ( str [i]==' '||str[i]=='\t'||str[i]=='\n')
    //     {
    //          count++;
    //     }
        
    // }
    // printf("total no of words:%d ",count);



    
    //    char str []="  Hello My name is dnyaneshwar \n  i lire in loni    ";
    // int i;
    // int count=1;
    // for (i=0; str[i] !='\0';i++)
    // {
         
    //     if ( str [i]==' '||'\n')
    //     {
    //          count++;
    //     }
        
    // }
    // printf("total no of words:%d ",count);
    






     
    //  char string[]="spark";
    // int len;
    //  len=strlen(string);
    //  printf("length of %s is %d\t", string, len);
 


//   char str [] = "Hello, World!";
//      char str2[] = " World!";
//    printf("Original string: %s\n", str);

//    strcat(str, str2);
//    printf("Concatenated string: %s\n");



//   char src[]="spark",dest[15];
//   bstrcpy(dest,src);
//   printf("%s is copied to dest string\t",dest);


//    char string[]="markram";
//    strrev(string);
//    printf("reverse string is %s",string);


    





    char string1[] = "1234";
    char string2[10];

    printf("Enter The Password: ");
    scanf("%s", string2);

    int cmp = strcmp(string1, string2);

    if (cmp == 0) 
    {
        printf("password is correct\n");
    } else
     {
        printf("password is incorrect\n");
    }
  



    return 0;
}