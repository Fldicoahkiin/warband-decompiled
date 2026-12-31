// hkBoxBoxAgent3::removePoint(hkpAgentEntry*, void*, unsigned short)  macOS 0x1008915c0

void FUN_1008915c0(long param_1,long param_2,short param_3)

{
  ulong uVar1;
  
  if (*(byte *)(param_2 + 0x21) != 0) {
    uVar1 = 0;
    do {
      if (*(short *)(param_2 + 2 + uVar1 * 4) == param_3) {
        FUN_1008c82c0(param_2,uVar1 & 0xffffffff);
        *(char *)(param_1 + 2) = *(char *)(param_1 + 2) + -1;
        return;
      }
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < (int)(uint)*(byte *)(param_2 + 0x21));
  }
  return;
}

