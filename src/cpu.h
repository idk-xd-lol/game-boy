#ifndef CPU_H
#define CPU_H

<<<<<<< HEAD
#include "gameboy.h"
=======
#include <stdint.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdio.h>
#include <stdbool.h>
#include <sys/types.h>
#include <unistd.h>
#include <string.h>

//cpu struct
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
  
  uint8_t IR;
  uint8_t IE;


} CPU;
>>>>>>> 5ded1ce (cpu and memory functions)

//flags
const uint8_t ZERO_FLAG_POS       = 7;
const uint8_t SUB_FLAG_POS        = 6;
const uint8_t HALF_CARRY_FLAG_POS = 5;
const uint8_t CARRY_FLAG_POS      = 4;

<<<<<<< HEAD

uint16_t get_af(CPU *cpu);
void set_af(CPU *cpu, uint16_t value);

uint16_t get_bc(CPU *cpu);
void set_bc(CPU *cpu, uint16_t value);

uint16_t get_de(CPU *cpu);
void set_de(CPU *cpu, uint16_t value);

uint16_t get_hl(CPU *cpu);
void set_hl(CPU *cpu, uint16_t value);

void set_flags(FlagsRegister *flags, uint8_t value);
uint8_t get_flags(FlagsRegister *flags);

=======
typedef struct
{ 
  bool zero;
  bool subtract;
  bool carry;
  bool half_carry;

} FlagsRegister;


//functions
void set_pair(uint8_t * r1, uint8_t * r2, uint16_t value);
uint16_t get_pair(uint8_t * r1, uint8_t * r2);
void set_flags(FlagsRegister *flags, uint8_t value);
uint8_t get_flags(FlagsRegister *flags);

//instructions
void ADD(uint8_t *r, CPU * cpu, FlagsRegister * flags);
void ADC(uint8_t *r, CPU * cpu, FlagsRegister * flags);
void ADDP(uint8_t *r1, uint8_t *r2, CPU *cpu, FlagsRegister *flags);
void ADCP(uint8_t * r1, uint8_t * r2, CPU * cpu, FlagsRegister * flags);


>>>>>>> 5ded1ce (cpu and memory functions)
#endif // !CPU_H

