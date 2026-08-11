#include "cpu.h"
#include "memory.h"


uint16_t get_pair(uint8_t * r1, uint8_t * r2)
{
  return (*r1 << 8) | *r2;
}

void set_pair(uint8_t * r1, uint8_t * r2, uint16_t value)
{
  *r1 = value >> 8;
  *r2 = value & 0xFF;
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
