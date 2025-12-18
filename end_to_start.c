#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main()
{
  int fd;
  char ch;
  off_t pos;

  fd = open("file.txt", O_RDONLY);
  if (fd < 0)
  {
    perror("open");
    return 1;
  }

  // Move to end of file
  pos = lseek(fd, 0, SEEK_END);

  // Read file from end to start
  while (pos > 0)
  {
    lseek(fd, pos - 1, SEEK_SET);
    read(fd, &ch, 1);
    write(1, &ch, 1);
    pos--;
  }

  close(fd);
  return 0;
}
