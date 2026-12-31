// FUN_1008d9e7a  macOS 0x1008d9e7a

void FUN_1008d9e7a(long *param_1,ulong param_2)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  
  uVar4 = param_1[1] - *param_1 >> 5;
  if (uVar4 < param_2) {
    FUN_1008d9eee(param_1,param_2 - uVar4);
    return;
  }
  if (param_2 < uVar4) {
    lVar5 = *param_1 + param_2 * 0x20;
    lVar3 = param_1[1];
    while (lVar2 = lVar3, lVar5 != lVar2) {
      pvVar1 = *(void **)(lVar2 + -0x18);
      lVar3 = lVar2 + -0x20;
      if (pvVar1 != (void *)0x0) {
        *(void **)(lVar2 + -0x10) = pvVar1;
        operator_delete(pvVar1);
      }
    }
    param_1[1] = lVar5;
  }
  return;
}

