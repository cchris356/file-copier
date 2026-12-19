#include <stdio.h>
#include <errno.h>


int main()
{
  // opening the file 
  FILE *filePointer = fopen("../samples/sample.txt", "r");
  if(filePointer == NULL)
  {
    perror("ERROR");
    return 1;
  }


  // reading the file 
  


  // writing the file





}


