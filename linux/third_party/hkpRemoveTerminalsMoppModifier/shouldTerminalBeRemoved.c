// hkpRemoveTerminalsMoppModifier::shouldTerminalBeRemoved(unsigned int, unsigned int const*)  Linux 0x1237750

/* hkpRemoveTerminalsMoppModifier::shouldTerminalBeRemoved(unsigned int, unsigned int const*) */

uint hkpRemoveTerminalsMoppModifier::shouldTerminalBeRemoved(uint param_1,uint *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  int *piVar4;
  undefined4 in_register_0000003c;
  
  puVar2 = *(undefined8 **)(CONCAT44(in_register_0000003c,param_1) + 0x28);
  uVar1 = *(uint *)(puVar2 + 1);
  if (0 < (int)uVar1) {
    piVar4 = (int *)*puVar2;
    if (*piVar4 == (int)param_2) {
      return 1;
    }
    uVar3 = 0;
    while( true ) {
      piVar4 = piVar4 + 1;
      uVar3 = uVar3 + 1;
      if (uVar3 == uVar1) break;
      if (*piVar4 == (int)param_2) {
        return ~uVar3 >> 0x1f;
      }
    }
  }
  return 0;
}

