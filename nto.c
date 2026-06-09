#include <stdio.h>
#include <string.h>
#include <windows.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
  char * usageMsg = ("Usage:\nnto [nto or otn, nto converts nether to overworld, otn is opposite] [x] [z]");
  if (argc < 4) {
    printf("\nInsufficient arguments! %s\n", usageMsg);
    return 1;
  }
  if (argc > 4) {
    printf("\nToo many arguments! %s\n", usageMsg);
    return 1;
  }

  int x, z;
  int xog = atoi(argv[2]);
  int zog = atoi(argv[3]);
  char * changingto = "nether to overworld";

  if (strcmp(argv[1], "nto") == 0) {
    changingto = "nether to overworld,";
    x = 8 * atoi(argv[2]);
    z = 8 * atoi(argv[3]);
  }
  else if (strcmp(argv[1], "otn") == 0) {
    changingto = "overworld to nether,";
    x = atoi(argv[2]) / 8;
    z = atoi(argv[3]) / 8;
  }
  else {
    printf("Invalid arguments, perhaps you used something other than otn or nto?");
    return 1;
  }

  printf("\nChanging from %s %d, %d is %d, %d\n", changingto, xog, zog, x, z);
  return 0;
}