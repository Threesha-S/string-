#include <stdio.h>
#include <string.h>

int main()
{
    char address[100];
    int i,count=0;
    scanf("%s",address);
    fgets(address,sizeof(address),stdin);
    for(i=0;address[i] != '\0';i++){
        if(address[i] == ' '){
            count++;
        }
    }
    printf("%d",count);
    return 0;
}