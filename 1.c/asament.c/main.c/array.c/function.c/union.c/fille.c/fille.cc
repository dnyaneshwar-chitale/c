#include<stdio.h>



// int main(){

//     FILE*ptr;
//     ptr = fopen("test.tex","a");
//      ptr = fopen("test.tex","w");
//     fprintf(ptr,"hello ");
//     fputs(" hi",ptr);


    


//     if(ptr == NULL)
//     {
//         printf("Error opening file");
//     }
//     else
//     {
//         printf("File opened successfully");
//     }
//     return 0;


// }

// int main(){

//     FILE*ptr;

    
    // ptr = fopen("test.tex","r");
    // fprintf(ptr,"hello ");
    // fputs(" hi",ptr);
    //  fscanf(ptr, "format_specifier",variable); 
    


    // fclose(ptr);
//     return 0;

// }



#include <stdio.h>

int main() {
    FILE *ptr;
    char name[] = "dnyaneshwar";
    int age = 21;

    ptr = fopen("info.txt", "w");
    if (ptr == NULL) {
        printf("Error opening file for writing.\n");
        return 1;
    }

    fprintf(ptr, "%s %d\n", name, age);
    fclose(ptr);

    
    

    fscanf(ptr, "%s %d", name, &age);
    printf("From File:\nName: %s\nAge: %d\n", name, age);

    // fclose(ptr);
    return 0;
}
