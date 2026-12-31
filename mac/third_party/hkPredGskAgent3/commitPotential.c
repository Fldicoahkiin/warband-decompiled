// hkPredGskAgent3::commitPotential(hkpAgentEntry*, void*, unsigned short)  macOS 0x100898af0

void FUN_100898af0(undefined8 param_1,long param_2,undefined2 param_3)

{
  long lVar1;
  
  if (*(byte *)(param_2 + 0xe) != 0) {
    lVar1 = 0;
    do {
      if (*(short *)(param_2 + 0x12 + lVar1 * 8) == -1) {
        *(undefined2 *)(param_2 + 0x12 + lVar1 * 8) = param_3;
        return;
      }
      lVar1 = lVar1 + 1;
    } while ((int)lVar1 < (int)(uint)*(byte *)(param_2 + 0xe));
  }
  return;
}

