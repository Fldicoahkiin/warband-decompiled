// FUN_10090cc9e  macOS 0x10090cc9e

void FUN_10090cc9e(undefined8 param_1,long param_2)

{
  long lVar1;
  undefined8 *puVar2;
  
  lVar1 = (long)*(int *)(param_2 + 0xc4);
  if (*(int *)(param_2 + 0xc4) < *(int *)(param_2 + 0xc0)) {
    for (puVar2 = *(undefined8 **)(param_2 + 0x48 + lVar1 * 0x18);
        puVar2 < *(undefined8 **)(param_2 + 0x50 + lVar1 * 0x18); puVar2 = puVar2 + 1) {
      FUN_1008e36e4(param_1,*puVar2,0);
      lVar1 = (long)*(int *)(param_2 + 0xc4);
    }
  }
  return;
}

