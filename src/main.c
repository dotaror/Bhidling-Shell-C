#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[]) {
  // Flush after every printf
  setbuf(stdout, NULL);

  // TODO: Uncomment the code below to pass the first stage
  printf("$ ");

  char *buffer = NULL;
  size_t size = 0;

  getline(&buffer, &size, stdin);
  buffer[strcspn(buffer, "\n")] = 0;

  printf("%s: command not found", buffer);
  free(buffer); // VERY IMPORTANT

  return 0;
}
