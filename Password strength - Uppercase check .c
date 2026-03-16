#include <stdio.h>
#include <string.h>

int main()
{
    char password[100];
    int i,flag = 0;
    scanf("%s",password);
    for(i = 0;password[i] != '\0';i++){
        if(password[i] >= 'A' && password[i] <= 'Z'){
            flag = 1;
            break;
        }
    }
    if(flag)
        printf("Valid");
    else
        printf("Invalid");

    return 0;
}