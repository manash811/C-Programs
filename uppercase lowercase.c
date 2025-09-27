 #include <stdio.h>
int main()
{
    char ch ='a';
    printf("The chaaracter is %c \n",ch);
    printf("The ASCII value of character is %d \n",ch);
    if(ch>=97 && ch<=122){
        printf("The character is lower case \n");
    }
    else if(ch>=65 && ch<=91){
        printf("The character is upper case \n");
    }
    else{
        printf("It is not a character");
    }

    return 0;
}