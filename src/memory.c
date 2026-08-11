#include "memory.h"
#include "cpu.h"


uint8_t read_mem(uint16_t address)
{
  return memory[address];
}

