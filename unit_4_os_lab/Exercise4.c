✅ C Program : Create Directory Using mkdir()

#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <errno.h>
#include <string.h>

                   int main()
{
  char dirname[256];

  // Prompt user
  printf("Enter directory name: ");
  scanf("%255s", dirname);

  // Create directory
  if (mkdir(dirname, 0777) == -1)
  {
    perror("mkdir failed");
    return 1;
  }

  printf("Directory '%s' created successfully.\n", dirname);
  return 0;
}

C Program : List Contents of Current Directory

#include <stdio.h>
#include <dirent.h>
#include <errno.h>

            int main()
{
  DIR *dir;
  struct dirent *entry;

  // Open current directory
  dir = opendir(".");
  if (dir == NULL)
  {
    perror("opendir failed");
    return 1;
  }

  printf("Contents of current directory:\n");

  // Read directory entries
  while ((entry = readdir(dir)) != NULL)
  {
    printf("%s\n", entry->d_name);
  }

  // Close directory
  closedir(dir);

  return 0;
}

✅ C Program : Delete a Directory Using rmdir()

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <errno.h>

                   int main()
{
  char dirname[256];

  // Prompt user
  printf("Enter directory name to delete: ");
  scanf("%255s", dirname);

  // Remove directory
  if (rmdir(dirname) == -1)
  {
    perror("rmdir failed");
    return 1;
  }

  printf("Directory '%s' deleted successfully.\n", dirname);
  return 0;
}

✅ C Program : Display Current Working Directory using getcwd()

#include <stdio.h>
#include <unistd.h>
#include <errno.h>

                   int main()
{
  char cwd[1024];

  // Get current working directory
  if (getcwd(cwd, sizeof(cwd)) == NULL)
  {
    perror("getcwd failed");
    return 1;
  }

  // Display current directory
  printf("Current Working Directory: %s\n", cwd);

  return 0;
}