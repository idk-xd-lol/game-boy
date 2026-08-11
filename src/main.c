#include "gameboy.h"

uint8_t memory[0x10000];

int main(int argc, char *argv[])
{
  if (argc < 2)
  {
    printf("USAGE: ./gameboy <file>");
    return 1;
  }
}
