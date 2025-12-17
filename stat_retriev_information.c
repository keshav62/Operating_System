#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/stat.h>

int main()
{
  const char *filename = "file.txt";
  struct stat filestat;

  if (stat(filename, &filestat) != 0)
  {
    printf("Some error occure duing retriving information.\n");
    return -1;
  }

  printf("File: %s \n", filename);
  printf("File size %ld\n", filestat.st_size);
  printf("Number of links %ld \n", filestat.st_nlink);
}