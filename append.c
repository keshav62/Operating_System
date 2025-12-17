#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>

int main()
{
  char data[] = "Where are you from?\n";
  int fileDescriptor;
  fileDescriptor = open("file.txt", O_CREAT | O_WRONLY | O_APPEND, 0644);
  write(fileDescriptor, data, strlen(data));
  close(fileDescriptor);
  return 0;
}