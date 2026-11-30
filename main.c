#include<stdio.h>
#include "heading.h"
#include "text.h"


int main()
{
    
    FILE *fp = fopen("test.txt", "r");
    if(fp == NULL){
        printf("Error opening file\n");
        return 1;
    }

    FILE *fp2 = fopen("output.html", "w");
    if(fp2 == NULL){
        printf("Error opening file\n");
        fclose(fp);
        return 1;
    }


    int ch;
    while((ch = fgetc(fp)) != EOF)
    {
        if(ch == '#')
        {

            int result = heading(fp, fp2, ch);
            if (result == 1)
            {
                text(fp, fp2, ch); 
            }
          
        }
        else {
            
            text(fp, fp2, ch);
        }
        
    }
   
    fclose(fp);
    fclose(fp2);
   
}