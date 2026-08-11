#include "gameboy.h"
<<<<<<< HEAD

int main()
{
  CPU cpu = {0};
=======
uint8_t memory[0x10000];

int main(int argc, char *argv[])
{
  if (argc < 2)
  {
    printf("USAGE: ./gameboy <file>");
    return 1;
  }
  
>>>>>>> 5ded1ce (cpu and memory functions)
}
