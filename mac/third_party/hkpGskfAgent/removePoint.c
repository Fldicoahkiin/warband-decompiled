// hkpGskfAgent::removePoint(unsigned short)  macOS 0x1008ac560

void FUN_1008ac560(long param_1,short param_2)

{
  long lVar1;
  
  if (*(byte *)(param_1 + 0x42) != 0) {
    lVar1 = 0;
    do {
      if (*(short *)(param_1 + 0x46 + lVar1 * 8) == param_2) {
        FUN_100795ef0(param_1 + 0x40);
        return;
      }
      lVar1 = lVar1 + 1;
    } while ((int)lVar1 < (int)(uint)*(byte *)(param_1 + 0x42));
  }
  return;
}

