#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

#define buffer_size 1024

int main()
{
  char buffer[buffer_size];
  int fd;

  fd = open("lseek.txt", O_RDONLY, 0644);
  lseek(fd, 10, SEEK_SET);
  read(fd, buffer, buffer_size);
  buffer[buffer_size - 1] = '\n';
  printf("Character from 11th to 20th position %s \n", buffer);
  close(fd);
  return 0;
}