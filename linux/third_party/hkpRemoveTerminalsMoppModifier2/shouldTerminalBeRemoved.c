// hkpRemoveTerminalsMoppModifier2::shouldTerminalBeRemoved(unsigned int, unsigned int const*)  Linux 0x12377b0

/* hkpRemoveTerminalsMoppModifier2::shouldTerminalBeRemoved(unsigned int, unsigned int const*) */

uint hkpRemoveTerminalsMoppModifier2::shouldTerminalBeRemoved(uint param_1,uint *param_2)

{
  undefined4 in_register_0000003c;
  
  return *(uint *)(**(long **)(CONCAT44(in_register_0000003c,param_1) + 0x30) +
                  (long)((int)param_2 >> 5) * 4) >> ((byte)param_2 & 0x1f) & 1 ^ 1;
}

