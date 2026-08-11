#ifndef MEMORY_H
#define MEMORY_H

#include <stdint.h>
#include <stdlib.h>
#include <stdint.h>
#include <stdio.h>
#include <stdbool.h>
#include <sys/types.h>
#include <unistd.h>
#include <string.h>

#define ROM_BANK_00_START 0x0000
#define ROM_BANK_00_END   0x3FFF

#define ROM_BANK_N_START  0x4000
#define ROM_BANK_N_END    0x7FFF

#define VRAM_START        0x8000
#define VRAM_END          0x9FFF

#define ERAM_START        0xA000
#define ERAM_END          0xBFFF

#define WRAM_START        0xC000
#define WRAM_END          0xDFFF

#define ECHO_START        0xE000
#define ECHO_END          0xFDFF

#define OAM_START         0xFE00
#define OAM_END           0xFE9F

#define IO_START          0xFF00
#define IO_END            0xFF7F

#define HRAM_START        0xFF80
#define HRAM_END          0xFFFE

#define IE_ADDRESS        0xFFFF

//memory 
extern uint8_t memory[0x10000];

//functions
uint8_t read_mem(uint16_t address);
void write_mem(uint16_t address, uint8_t value);

#endif // !MEMORY_H
