#include <stdio.h>
//#include <stdbool.h>
#include <string.h>
#include <stdlib.h>

void my_strcat(char str1[],char str2[],size_t size_str1,size_t size_str2){
    for(size_t i=size_str1,j=0;i<(size_str1+size_str2);i++,j++){
        str1[i]=str2[j];
    }
    str1[size_str1+size_str2]='\0';
}

int main(void) {
    //code
    //allow watching in debuging
    setbuf(stdout, NULL);
    char str1[100] = "Naor ";
    char str2[]="Balas";
    size_t size_str1=0;
    while(str1[size_str1]!='\0'){
        size_str1++;
    }
    size_t size_str2=0;
    while(str2[size_str2]!='\0'){
        size_str2++;
    }
    my_strcat(str1,str2,size_str1,size_str2);
    printf("%s\n",str1);
    return 0;
}