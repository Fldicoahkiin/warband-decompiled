// FUN_10090b2e4  macOS 0x10090b2e4

void FUN_10090b2e4(long *param_1)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  
  lVar2 = param_1[1];
  if (lVar2 != *param_1) {
    uVar3 = 0;
    lVar2 = *param_1;
    do {
      plVar1 = *(long **)(lVar2 + uVar3 * 8);
      if ((plVar1 != (long *)0x0) && ((char)plVar1[0x79] == '\0')) {
        (**(code **)(*plVar1 + 8))();
        lVar2 = *param_1;
      }
      *(undefined8 *)(lVar2 + uVar3 * 8) = 0;
      uVar3 = uVar3 + 1;
      lVar2 = *param_1;
    } while (uVar3 < (ulong)(param_1[1] - lVar2 >> 3));
  }
  param_1[1] = lVar2;
  return;
}

