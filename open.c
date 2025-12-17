#include <fcntl.h>
#include <unistd.h>
#include <stdio.h>

int main()
{
  int fd;
  fd = open("open.txt", O_CREAT | O_RDONLY, 0644);
  close(fd);
  return 0;
}