#include <stdio.h>
#include "cpu.h"
int main(){printf("sizeof Cpu %zu gpr=%zu eip=%zu eflags=%zu\n",sizeof(Cpu),offsetof(Cpu,gpr),offsetof(Cpu,eip),offsetof(Cpu,eflags));return 0;}