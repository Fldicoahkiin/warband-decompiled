// FUN_100891610  macOS 0x100891610

void FUN_100891610(undefined8 param_1,long param_2,undefined2 param_3)

{
  long lVar1;
  
  if (*(byte *)(param_2 + 0x21) != 0) {
    lVar1 = 0;
    do {
      if (*(short *)(param_2 + 2 + lVar1 * 4) == -1) {
        *(undefined2 *)(param_2 + 2 + lVar1 * 4) = param_3;
        return;
      }
      lVar1 = lVar1 + 1;
    } while ((int)lVar1 < (int)(uint)*(byte *)(param_2 + 0x21));
  }
  return;
}

