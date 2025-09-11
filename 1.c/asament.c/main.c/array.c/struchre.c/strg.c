
#include <stdio.h>
// strchre  of 



// steg is trmneta vl nan \0 
// struch  name {
  
//      data type  mamber 1;
//       data type  mamber 2;
//        data type  mamber n;


// }

// int main(){
//     char   name []="dnyaneshwar";
//      char age[]="20";
//      char rolenamber []="1";
//      char gender[]="male";
//      char sirname[]="chitae";
//      char height[]="155";
    
     

//     printf(" name: %s \n age :%s \n rolenamber :%s \n  gender :%s \n sirname :%s\n height :%s\n",name,age,rolenamber,gender,sirname,height );

//     return 0;
// }

// int main(){
//     char str []="  Hello My name is dnyaneshwar \n i am 20 years \n i am cmputer sciene stdent\n  i lire in loni    ";
//     int i;
//     int count=1;
//     for (i=0; str[i] !='\0';i++)
//     {
         
//         if ( str [i]==' '||str[i]=='\t'||str[i]=='\n')
//         {
//              count++;
//         }
        
//     }
//     printf("total no of words:%d ",count);
    
// }


// int main(){
//     char str []="  Hello My name is dnyaneshwar \n i am 20 years old\n i am cmputer sciene stdent\n  i lire in loni    ";
//     int i;
//     int count=1;
//     for (i=0; str[i] !='\0';i++)
//     {
         
//         if ( str [i]==' '||'\n')
//         {
//              count++;
//         }
        
//     }
//     printf("total no of words:%d ",count);
    
// }

// void main()
// {
// char name[30];
// printf("Enter your name");
// scanf("%s", name); //format specifier
// printf("%s", name);
// }



// void main(void)
// {
// char string[]="spark";
// int len;
// len=strlen(string);
// printf("length of %s is %d\t", string, len);
// }




// void main(void)
// {
// char src[]="spark",dest[15];
// strcpy(dest,src);
// printf("%s is copied to dest string\t",dest);
// }



// void main(void)
// {
// char string[]="spark";
// strrev(string);
// printf("reverse string is %s",string);
// }





// void main(void)
// {
// char string1[]="spark",string2[]="programming";
// int cmp;
// cmp=strcmp(string1,string2);
// if(cmp>0)
// printf("%s > %s",string1,string2);
// else
// {
// if(cmp<0)
// printf("%s < %s",string1,string2);
// else
// printf("%s = %s",string1,string2);
// }
// }




// void main(void)
// {
// char string1[]="spark",string2[]="SPArk";`
// int cmp;
// cmp=strcmpi(string1,string2);
// if(cmp>0)
// printf("%s > %s",string1,string2);
// else
// {
// if(cmp<0)
// printf("%s < %s",string1,string2);
// else
// printf("%s = %s",string1,string2);

// }
//   return 0;
// }


int main()  


{

char string1[] = "dnyaneshwar";
char string2[10] 

printf("Enter The Password: ");
scanf("%s", &string2);
   int cmp;
  cmp=strcmp(string1, string2);

  if (cmp==0)
  {
       printf("passward is correct");
  }
  else{
       printf("passward is incorrect");
  }
  return 0;
}



// void main(void)
// {
//     char s1[25];
//     char s2[25];
//     char s3[25];
//      printf("Enter The string1:");
//     scanf("%s", &s1) ;
//     printf("Enter The string2:");
//     scanf("%s", &s2) ;
//      int cmp;
//  cmp=strcmp(s1,s2);
//   if(cmp==0)
//   printf("\nStrings are Equal\n");
//   else{
//     printf("\nStrings are Not Equal\n");
//     strcat(s1,s2);
//     strcpy(s3,s1);
//     printf("\n%s is copied to s3\t",s3);
//     printf("\nConcantenated string is %s",s3);
//     printf("\nS1: %s  size = %d",s1,strlen(s1));
//     printf("\nS2: %s  size = %d",s2,strlen(s1));
//     printf("\nS3: %s  size = %d",s3,strlen(s1));
   


// }
// return 0;
// }