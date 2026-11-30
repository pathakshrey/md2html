#include<stdio.h>

int heading(FILE *fp, FILE *fp2, int d)
{
    int pos = ftell(fp); // Store the current position of the file pointer
   int level = 0;
   if(d=='#')
   {
   
       level++;
   }
   else
   {
     fseek(fp, -1, SEEK_CUR); // Move the file pointer back to the previous position
       return 1; // Not a heading
      
   }
   int c ;
   while(level < 6 &&   (c = fgetc(fp)) == '#') {
       level++;
   }
          if(level == 6 &&  ((c = fgetc(fp)) == '#'))
          {
            fseek(fp, pos, SEEK_SET); // Move the file pointer back to the previous position
            return 1;
          }
    if (c=='\n' || c==EOF)
        {
            fprintf(fp2, "<h%d></h%d>\n", level, level);
            return 0;
        }
        if(c != ' ')
        {
            fseek(fp, pos, SEEK_SET); // Move the file pointer back to the previous position
            return 1; // Not a heading
        }
        while(c==' ')
        {
            c = fgetc(fp);
        }
        char b = c;
        fprintf(fp2, "<h%d>", level);

      fputc(b, fp2);
      while(c != '\n' && c != EOF)
      { 
         c = fgetc(fp);
         if(c==EOF || c=='\n')
         {
            break;
         }
        fputc(c, fp2); 
      }
      fprintf(fp2, "</h%d>\n", level);
      return 0;
}