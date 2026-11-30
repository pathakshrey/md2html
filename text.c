#include<stdio.h>

int text(FILE *fp, FILE *fp2, int d)
{
    printf("d = %d\n", d);
    if(d=='\n' || d == '\r')
    {
        printf("Blank Line Detected");
    return 0;
    }
    fprintf(fp2, "<p>");
    fputc(d, fp2);
    int c;
    while((c = fgetc(fp)) != '\n'   &&  c != EOF)
    {
        
        fputc(c, fp2);
    }
    fprintf(fp2, "</p>\n");
    return 0;
}