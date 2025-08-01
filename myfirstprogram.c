#include <stdio.h>

// ctrl shift b will build and run this
//whereas f5 will do the debugger

int main()
{
  printf("Input the filename: ");
  char filedir[] = "";

  scanf("%s", &filedir);
  printf("SLOP %p", &filedir);



FILE *fptr;

// Create a file
fptr = fopen("outputfile.txt", "w");

// Close the file
fclose(fptr);

  return 0;
}