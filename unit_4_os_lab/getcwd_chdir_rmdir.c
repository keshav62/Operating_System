#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <errno.h>
#include <string.h>
#include <sys/types.h>
#include <sys/stat.h>

#define NEW_DIR "new_directory"

int main()
{
  char cwd[1024];
  char *original_dir;

  if (getcwd(cwd, sizeof(cwd)) == NULL)
  {
    printf("Error getting current working directory\n");
  }

  printf("Original Working directory: %s \n", cwd);

  // Create a new directory
  if (mkdir(NEW_DIR, 0777) != 0)
  {
    printf("Error creating new Directory\n");
    return -1;
  }

  // change to the new directory
  if (chdir(NEW_DIR) != 0)
  {
    printf("Error changing to new directory");
  }

  // print the new working directory
  if (getcwd(cwd, sizeof(cwd)) == NULL)
  {
    printf("Error getting new Working directory");
    return -1;
  }

  printf("New Working Directory: %s\n", cwd);

  // Change back to the original directory
  if (chdir("..") != 0)
  {
    printf("Error changing back to original derectory\n");
    return -1;
  }

  if (rmdir(NEW_DIR) != 0)
  {
    printf("Error removing new directory\n");
    return -1;
  }

  printf("Removing directory %s and change back to original directory.\n", NEW_DIR);
  return 0;
}