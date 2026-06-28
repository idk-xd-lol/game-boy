#include "cpu.h"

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
  return flags->zero  << ZERO_FLAG_POS  |
    flags->subtract   << SUB_FLAG_POS   |
    flags->carry      << CARRY_FLAG_POS |
    flags->half_carry << HALF_CARRY_FLAG_POS;
}
