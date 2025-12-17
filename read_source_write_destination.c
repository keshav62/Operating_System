#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

#define BUFFER_SIZE 1024

int main()
{
  char buff[BUFFER_SIZE];
  int readfd, writefd;
  readfd = open("file.txt", O_RDONLY, 0644);
  writefd = open("destination.txt", O_CREAT | O_WRONLY | O_TRUNC, 0644);

  int readbytes;
  while ((readbytes = read(readfd, buff, BUFFER_SIZE)) > 0)
  {
    write(writefd, buff, readbytes);
  }

  close(readfd);
  close(writefd);
  return 0;
}