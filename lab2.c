#include <stdio.h>

char Name[50] ;
int Age ;

int main(){

    FILE *fp;

    fp = fopen("file2.txt" , "a");

    if(fp == NULL){
        printf("Not Found , Can't Open") ;
        return 1;
    }

    printf( "Enter your Name >> ");
    scanf( "%s" , &Name ) ;

    printf( "Enter your Age >> ");
    scanf( "%d" , &Age ) ;

    fprintf( fp, "Your Name >> %s \n" , Name ) ;
    fprintf( fp, "Your Age >> %d \n" , Age ) ;

    fprintf( fp, "------------------------ \n" ) ;

    fclose(fp) ;

}