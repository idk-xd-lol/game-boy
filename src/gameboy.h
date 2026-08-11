#ifndef GAMEBOY_H
#define GAMEBOY_H

<<<<<<< HEAD
#include <stdint.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdio.h>
#include <stdbool.h>
#include <sys/types.h>
#include <unistd.h>
#include <string.h>

//CPU
typedef struct
{
  uint8_t A;
  uint8_t F;

  uint8_t B;
  uint8_t C;
  
  uint8_t D;
  uint8_t E;

  uint8_t H;
  uint8_t L;

  uint16_t PC;
  uint16_t SP;

} CPU;

typedef struct
{ 
  bool zero;
  bool subtract;
  bool carry;
  bool half_carry;

} FlagsRegister;
=======
#include "cpu.h"
#include "memory.h"
>>>>>>> 5ded1ce (cpu and memory functions)

#endif // !GAMEBOY_H
