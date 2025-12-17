#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>

int main()
{
  const char *filename = "delete_file.txt";

  if (unlink(filename) == -1)
  {
    printf("Some error occure. The file is not deleted.");
    return -1;
  }

  printf("File deleted successfully");
}