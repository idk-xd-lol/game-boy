#ifndef CPU_H
#define CPU_H

#include "gameboy.h"

//flags
const uint8_t ZERO_FLAG_POS       = 7;
const uint8_t SUB_FLAG_POS        = 6;
const uint8_t HALF_CARRY_FLAG_POS = 5;
const uint8_t CARRY_FLAG_POS      = 4;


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

#endif // !CPU_H

