#include <stdio.h>

int main()
{
    int scope;
    scanf("%d", &scope);
    switch (scope) /// to take more than one variable we do scope+registration for example
    {
    case 1:
        printf("Registration");
        break;
    case 2:
        printf("Login");
        break;
    case 3:
        printf("Dashboard");
        break;
    case 4:
        printf("Logout");
        break;
        default:
        printf("Entre values between 1 to 4");
        break;
    }
    return 0;
}
// login, regestration, logout,dashboard