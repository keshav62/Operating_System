#include <fcntl.h>
#include <unistd.h>
#include <stdio.h>

int main()
{
  int fd;
  char buf[] = "Hello world!\n";
  fd = open("sample.txt", O_RDWR | O_CREAT, 0666);

  close(fd);
  return 0;
}