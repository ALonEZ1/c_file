#include <stdio.h>

int main(){

    FILE *fp;

    fp = fopen("file1.txt" , "a");

    if(fp == NULL){
        printf("Can't Open") ;
        return 1;
    }

    fprintf( fp, "Hello World \n") ;

    fclose(fp) ;

}