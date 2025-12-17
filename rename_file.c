#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main()
{
  const char *old_file = "old_file.txt";
  const char *new_file = "new_file.txt";

  if (rename(old_file, new_file) != 0)
  {
    printf("some error occure during renaming the file.");
    return -1;
  }

  printf("The old file %s renamed to %s \n", old_file, new_file);
}