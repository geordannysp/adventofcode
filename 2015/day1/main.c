
# include <stdio.h>
# include <string.h>

int main()
{

  FILE *f = fopen("input.txt", "r");

  char ch;
  int floor = 0;

  if (f == NULL)
    {
      printf("A error has occured trying to read the file");
      return 0;
    }


  while ( (ch = fgetc(f)) != EOF)
    {
      if ( ch == '(')
        {
          floor += 1;
        }
      else if (ch == ')')
        {
          floor -= 1;
        }
    }

  fclose(f);

  printf("The flor is %d\n", floor);

  return 0;
}

