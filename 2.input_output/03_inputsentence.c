#include <stdio.h>

int main(){
    char mysentence[100]; // [] iss liye data hai bcz 1 se zada character hai
    printf("Enter your name : ");// : yeh sirf niche text mai laane ke liye likha hai
  //scanf("%s", &mysentence); //yaha sirf 1 hi word example ridhi hi lega 'ri , rid, ridh, ridhi mofi, yeh sab nahi
  scanf("%[^\n]", mysentence);// jab tak koi new line character na mile tab tak scanf 2 words nahi lega means ridhi modi ki jagah pe 
  // sirf ridhi ae ga
  //scanf("%5[^\n]", &mysentence); // yeh 12345 ke hisab se character count kare ga
    printf("My name is : %s", mysentence);
    return 0;
}

//JUST INFORMATION
//int x = 10; these are a part of token
//int is the keyword, x is an identifier, kissi bhi identifier ka name digit ya space nahi hona chahiye, = is an operator
//there are many type of opertors, 10 is a constant, ; , () {} [] # * is a special charcter,
// string laterals are "djdgd", kuch bhi jo double quotes mai ae