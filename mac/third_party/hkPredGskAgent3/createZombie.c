// hkPredGskAgent3::createZombie(hkpAgentEntry*, void*, unsigned short)  macOS 0x100898b20

void FUN_100898b20(undefined8 param_1,long param_2,short param_3)

{
  long lVar1;
  
  if (*(byte *)(param_2 + 0xe) != 0) {
    lVar1 = 0;
    do {
      if (*(short *)(param_2 + 0x12 + lVar1 * 8) == param_3) {
        *(undefined2 *)(param_2 + 0x10 + lVar1 * 8) = 0;
        return;
      }
      lVar1 = lVar1 + 1;
    } while ((int)lVar1 < (int)(uint)*(byte *)(param_2 + 0xe));
  }
  return;
}

