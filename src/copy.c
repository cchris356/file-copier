#include <stdio.h>
#include <errno.h>
#include <stdlib.h>


int main()
{
  // opening the file 
  FILE *sourceFilePointer = fopen("../samples/download.png", "rb");
  if(sourceFilePointer == NULL)
  {
    perror("ERROR opening source file.");
    return 1;
  }


  FILE *destinationFilePointer = fopen("../samples/cherry_copy.jpg", "wb");
  if(destinationFilePointer == NULL)
  {
    perror("ERROR opening destination file.");
    return 1;
  }

  // allocate memory
  // - how many memory do we allocate?
  
  // char *ptr = malloc(1);
  
  // steps 
  // track of read (struct infor already handles it) 
  // 1. get a chunk of raw bytes
  // 2. put it into allocated memory 
  // 3. put the raw bytes from allocated memory -> destination file 
  // 4. end of the file? stop the loop else go to 1

   /*
    
    * */
  //printf("%zu\n",fread(ptr, 1, 1, sourceFilePointer)); 
  //printf("%c", *ptr); 
  /*
  while(fread(ptr, 1, 1, sourceFilePointer))
  {
    fwrite(ptr, 1, 1, destinationFilePointer);
  }
  */
}
