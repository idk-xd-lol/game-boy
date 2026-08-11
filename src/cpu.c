#include "cpu.h"
<<<<<<< HEAD

uint16_t get_af(CPU *cpu)
{
  return (cpu->A << 8) | cpu->F;
}
void set_af(CPU *cpu, uint16_t value)
{
  cpu->A = value >> 8;
  cpu->F = value & 0xFF;
}

uint16_t get_bc(CPU *cpu)
{
  return (cpu->B << 8) | cpu->C;
}
void set_bc(CPU *cpu, uint16_t value)
{
  cpu->B = value >> 8;
  cpu->C = value & 0xFF;
}

uint16_t get_de(CPU *cpu)
{
  return (cpu->D << 8) | cpu->E;
}
void set_de(CPU *cpu, uint16_t value)
{
  cpu->D = value >> 8;
  cpu->E = value & 0xFF;
}

uint16_t get_hl(CPU *cpu)
{
  return (cpu->H << 8) | cpu->L;
}
void set_hl(CPU *cpu, uint16_t value)
{
  cpu->H = value >> 8;
  cpu->L = value & 0xFF;
=======
#include "memory.h"

uint16_t get_pair(uint8_t * r1, uint8_t * r2)
{
  return (*r1 << 8) | *r2;
}

void set_pair(uint8_t * r1, uint8_t * r2, uint16_t value)
{
  *r1 = value >> 8;
  *r2 = value & 0xFF;
>>>>>>> 5ded1ce (cpu and memory functions)
}

//flags
void set_flags(FlagsRegister *flags, uint8_t value)
{
  bool zero       = (value >> ZERO_FLAG_POS & 0b1) != 0;
  bool subtract   = (value >> SUB_FLAG_POS & 0b1) != 0; 
  bool carry      = (value >> CARRY_FLAG_POS & 0b1) != 0;
  bool half_carry = (value >> HALF_CARRY_FLAG_POS & 0b1) != 0;

  flags->zero       = zero;
  flags->subtract   = subtract;
  flags->carry      = carry;
  flags->half_carry = half_carry;
}

uint8_t get_flags(FlagsRegister *flags)
{
<<<<<<< HEAD
  return flags->zero  << ZERO_FLAG_POS  |
    flags->subtract   << SUB_FLAG_POS   |
    flags->carry      << CARRY_FLAG_POS |
    flags->half_carry << HALF_CARRY_FLAG_POS;
}
=======
  return (flags->zero  << ZERO_FLAG_POS  |
    flags->subtract   << SUB_FLAG_POS   |
    flags->carry      << CARRY_FLAG_POS |
    flags->half_carry << HALF_CARRY_FLAG_POS);
}

//instructions
void ADD(uint8_t *r, CPU *cpu, FlagsRegister * flags)
{
  uint16_t result = cpu->A + *r;
  flags->zero = (result & 0xFF) == 0x0;
  flags->subtract = false;
  flags->carry = (result > 0xFF);
  flags->half_carry = ((cpu->A & 0xF) + (*r & 0xF)) > 0xF;
  cpu->A = result & 0xFF;
}

void ADDP(uint8_t * r1, uint8_t * r2, CPU * cpu, FlagsRegister * flags)
{
  uint16_t pair = get_pair(r1, r2);
  uint8_t data = read_mem(pair);
  uint16_t result = cpu->A + data;
  flags->zero = (result & 0xFF) == 0x0;
  flags->subtract = false;
  flags->carry = result > 0xFF;
  flags->half_carry = ((cpu->A & 0xF) + (data & 0xF)) > 0xF;
  cpu->A = result & 0xFF;
}

void ADC(uint8_t *r, CPU *cpu, FlagsRegister * flags)
{
  uint16_t result = cpu->A + *r + flags->carry;
  flags->zero = (result & 0xFF) == 0x0;
  flags->subtract = false;
  flags->half_carry = ((cpu->A & 0xF) + (*r & 0xF) + flags->carry) > 0xF;
  flags->carry = result > 0xFF;
  cpu->A = result & 0xFF;
}

void ADCP(uint8_t *r1, uint8_t *r2, CPU *cpu, FlagsRegister * flags)
{
  uint16_t pair = get_pair(r1, r2);
  uint8_t data = read_mem(pair);
  uint16_t result = cpu->A + data + flags->carry;
  flags->zero = (result & 0xFF) == 0x0;
  flags->subtract = false;
  flags->half_carry = ((cpu->A & 0xF) + (data & 0xF) + flags->carry) > 0xF;
  flags->carry = result > 0xFF;
  cpu->A = result & 0xFF;
}

>>>>>>> 5ded1ce (cpu and memory functions)
