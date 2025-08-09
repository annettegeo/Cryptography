#include<stdio.h>
char message[200];
int key,i;

int main(){
    
    printf("enter the message you want to encrpty");
    fgets(message,sizeof(message),stdin);

    printf("enter the key you want for substitution");
    scanf("%d",&key);

    for(i=0;i<=message[i]!='\0';++i){
        if(message[i]>='a'&& message[i]<='z'){
            message[i]=((message[i]-'a'+key)%26)+'a';
        }
    }
    printf("the encrypted message is %s",message);

    return 0;


 }