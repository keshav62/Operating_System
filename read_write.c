#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main()
{
  char buffer[1024];
  ssize_t bytesRead = read(0, buffer, 1024);
  write(1, buffer, bytesRead);
}