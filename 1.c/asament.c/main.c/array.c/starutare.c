#include<stdio.h>
#include<string.h>
// #define PI 3.14159

struct student {
    char name[20];
    int age;
};

int main() {
    struct student s1, s2,s3,s4;

    strcpy(s1.name, "dnyaneshwar");
    s1.age = 20;

    strcpy(s2.name, "ram");
    s2.age = 21;

    strcpy(s3.name,"dnyaneahwar");
    s3.age  = 21;

    strcpy(s4.name,"mahesh");
    s4.age = 21;


    printf("name: %s, age : %d\n", s1.name, s1.age);
    printf("name: %s, age : %d\n", s2.name, s2.age);
    printf("name:%s, age : %d\n",s3.name,s3.age);
    printf("name : %s, age : %d ",s4.name,s4.age);

    return 0;
}








// struct car {
//     char name[20];
//     char color[20];
//     char model[20];
//     int number;
// };

// int main() {
//     struct car c1, c2, c3;

//     strcpy(c1.name, "Maruti");
//     strcpy(c1.color, "Red");
//     strcpy(c1.model, "Swift");
//     c1.number = 150;

//     strcpy(c2.name, "Scorpio");
//     strcpy(c2.color, "Black");
//     strcpy(c2.model, "S11");
//     c2.number = 400;

//     strcpy(c3.name, "Fortuner");
//     strcpy(c3.color, "White");
//     strcpy(c3.model, "Legender");
//     c3.number = 500;

//     printf("Car 1: name: %s, color: %s, model: %s, number: %d\n", c1.name, c1.color, c1.model, c1.number);
//     printf("Car 2: name: %s, color: %s, model: %s, number: %d\n", c2.name, c2.color, c2.model, c2.number);
//     printf("Car 3: name: %s, color: %s, model: %s, number: %d\n", c3.name, c3.color, c3.model, c3.number);
// }






// struct Circle {
//     float radius;
// };


// float calculateArea(struct Circle c)
//  {
//           PI * c.radius * c.radius;
// }


// float calculatePerimeter(struct Circle c)
//  {
//            2 * PI * c.radius;
// }

// int main() {
//     struct Circle c1, c2;

  
//     printf("Enter the radius of Circle 1 \n: ");
//     scanf("%f", &c1.radius);

//     printf("Enter the radius of Circle 2 \n: ");
//     scanf("%f", &c2.radius);

 
//     printf("Radius     : %.2f\n", c1.radius);
//     printf("Area       : %.2f\n", calculateArea(c1));
//     printf("Perimeter  : %.2f\n", calculatePerimeter(c1));

  
//     printf("Radius     : %.2f\n", c2.radius);
//     printf("Area       : %.2f\n", calculateArea(c2));
//     printf("Perimeter  : %.2f\n", calculatePerimeter(c2));

//     return 0;
// }





// struct Car {
//     int id;
//     char model[20];
//     float rate_per_day;
// };

// int main() {
//     struct Car cars[3];
//     int i, days;

    
//     for(i = 0; i < 3; i++) 
//     {
//         printf("Enter details for Car %d:\n",i+1);
//         printf("Car ID: ");
//         scanf("%d", &cars[i].id);
//         printf("Model: ");
//         scanf(" %[^\n]", cars[i].model); 
//         printf("Rental rate per day: ");
//         scanf("%f", &cars[i].rate_per_day);
//     }

//     printf("\nEnter number of days for rental: ");
//     scanf("%d", &days);

    
//     printf("\nRental Details:\n");
//     for(i = 0; i < 3; i++) 
//     {
//         float total_cost = cars[i].rate_per_day * days;
//         printf("Car ID: %d, Model: %s, Rate per day: %.2f, Total cost for %d days: %.2f\n",
//                cars[i].id, cars[i].model, cars[i].rate_per_day, days, total_cost);
//     }

//     return 0;
// }

//Create a structure named Book to store book details like title, author, and price. Write a C program to input details for three books, find the most expensive and the lowest priced books, and display their information.




// struct Book {
//     char title[100];
//     char author[100];
//     float price;
// };

// int main() {
//     struct Book books[SIZE];
//     int i;

    
//     for (i = 0; i < SIZE; i++) {
//         printf("Enter details for Book %d:\n", i + 1);
//         printf("Title: ");
//         scanf(" %[^\n]", books[i].title);  // read string with spaces
//         printf("Author: ");
//         scanf(" %[^\n]", books[i].author);
//         printf("Price: ");
//         scanf("%f", &books[i].price);
//         printf("\n");
//     }

 
//     int maxIndex = 0, minIndex = 0;

    
//     for (i = 1; i < SIZE; i++) {
//         if (books[i].price > books[maxIndex].price) {
//             maxIndex = i;
//         }
//         if (books[i].price < books[minIndex].price) {
//             minIndex = i;
//         }
//     }

   
//     printf("Most Expensive Book:\n");
//     printf("Title: %s\n", books[maxIndex].title);
//     printf("Author: %s\n", books[maxIndex].author);
//     printf("Price: %.2f\n\n", books[maxIndex].price);

   
//     printf("Lowest Priced Book:\n");
//     printf("Title: %s\n", books[minIndex].title);
//     printf("Author: %s\n", books[minIndex].author);
//     printf("Price: %.2f\n", books[minIndex].price);

// return 0;
// }


// Create a structure named "Employee" to store employee details such as employee ID, name, and salary. Write a C program to input data for three employees, find the highest salary employee, and display their information.



 
// struct Employee {
//     int empID;
//     char name[50];
//     float salary;
// };

// int main() {
//     struct Employee employees[SIZE];
//     int i, maxIndex = 0;

   
    
//     for (i = 0; i < SIZE; i++)
//      {
//         printf("Enter details for Employee %d:\n", i + 1);
//         printf("Employee ID: ");
//         scanf("%d", &employees[i].empID);
//         printf("Name: ");
//         scanf(" %[^\n]", employees[i].name);  
//         printf("Salary: ");
//         scanf("%f", &employees[i].salary);
//         printf("\n");
//     }

 
//     for (i = 1; i < SIZE; i++)
//      {
//         if (employees[i].salary > employees[maxIndex].salary) {
//             maxIndex = i;
//         }
//     }

   
//     printf("Employee with the Highest Salary:\n");
//     printf("Employee ID: %d\n", employees[maxIndex].empID);
//     printf("Name: %s\n", employees[maxIndex].name);
//     printf("Salary: %.2f\n", employees[maxIndex].salary);

//  return 0;
// }