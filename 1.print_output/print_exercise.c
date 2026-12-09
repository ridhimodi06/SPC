#include<stdio.h>
int main(){
    int age = 18;
    char name[] = "ridhi"; // name is a string so we use double quotes for it
    char grade = 'A'; // grade is a character so we use single quotes for it 
    float percentage = 92.5;

    printf("My name is %s. My age is %d. my grade is %c percent of %0.2f", name, age, grade, percentage);// name age grade 
    // percentage iss liye likh te hai because compiler ko pata chal jae ki name ke liye s pe janna hai etc.
    // because int age likha hai toh usko pata chal jae ki age ke liye d pe janna hai etc.
    return 0;
}
// integer:- %d (int)
// character:- %c (char)
// string:- %s (char[])
// float:- %0.2f (float) (0.2 means upto 2 decimal places)

