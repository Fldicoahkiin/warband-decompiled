// FUN_1009ec3a4  macOS 0x1009ec3a4

void FUN_1009ec3a4(long *param_1,ulong param_2)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  
  lVar4 = param_1[1] - *param_1 >> 4;
  uVar3 = lVar4 * 0x2e8ba2e8ba2e8ba3;
  if (uVar3 < param_2) {
    FUN_1009ecb44(param_1,param_2 + lVar4 * -0x2e8ba2e8ba2e8ba3);
    return;
  }
  if (param_2 < uVar3) {
    lVar6 = *param_1 + param_2 * 0xb0;
    lVar4 = param_1[1];
    while (lVar6 != lVar4) {
      pvVar5 = *(void **)(lVar4 + -0x18);
      if (pvVar5 != (void *)0x0) {
        *(void **)(lVar4 + -0x10) = pvVar5;
        operator_delete(pvVar5);
      }
      puVar1 = (undefined8 *)(lVar4 + -0xa8);
      lVar2 = lVar4 + -0xb0;
      pvVar5 = (void *)(lVar4 + -0x98);
      lVar4 = lVar2;
      if (pvVar5 != (void *)*puVar1) {
        _free((void *)*puVar1);
      }
    }
    param_1[1] = lVar6;
  }
  return;
}

