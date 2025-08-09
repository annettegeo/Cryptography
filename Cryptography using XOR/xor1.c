#include <stdio.h>

int main(){
    char str[]="hello world";
    char cipher[sizeof(str)];

    int len = strlen(str);

    for (int i=0;i<=len;i++){
    cipher[i]=str[i]^0;
}
printf("the decrepted msg is %s",cipher);

return 0;
}