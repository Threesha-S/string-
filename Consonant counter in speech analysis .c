#include <stdio.h>
#include <ctype.h>
int main()
{
  char str[100];
  int count=0,i;
  scanf("%s",str);
  for(i=0;str[i] != '\0';i++){
    char ch=tolower(str[i]);
    if(isalpha(ch) && !(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u')){
      count++;
    }
  }
    printf("%d",count);
    return 0;
}
