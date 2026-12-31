// hkPredGskAgent3::removePoint(hkpAgentEntry*, void*, unsigned short)  macOS 0x100898ab0

void FUN_100898ab0(undefined8 param_1,long param_2,short param_3)

{
  ulong uVar1;
  
  if (*(byte *)(param_2 + 0xe) != 0) {
    uVar1 = 0;
    do {
      if (*(short *)(param_2 + 0x12 + uVar1 * 8) == param_3) {
        FUN_100795ef0(param_2 + 0xc,uVar1 & 0xffffffff);
        return;
      }
      uVar1 = uVar1 + 1;
    } while ((int)uVar1 < (int)(uint)*(byte *)(param_2 + 0xe));
  }
  return;
}

