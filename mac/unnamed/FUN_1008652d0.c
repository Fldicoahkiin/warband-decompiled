// FUN_1008652d0  macOS 0x1008652d0

void FUN_1008652d0(undefined8 *param_1)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  
  *param_1 = PTR_vtable_100c105a8 + 0x10;
  uVar3 = (ulong)*(int *)(param_1 + 4);
  if (0 < (long)uVar3) {
    lVar1 = uVar3 * 0x10 + -0x10 + param_1[3];
    do {
      FUN_100816c10(lVar1 + 8);
      FUN_100816c10(lVar1);
      uVar2 = (int)uVar3 - 1;
      uVar3 = (ulong)uVar2;
      lVar1 = lVar1 + -0x10;
    } while (0 < (int)uVar2);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  if (-1 < *(int *)((long)param_1 + 0x24)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[3],*(int *)((long)param_1 + 0x24) << 4);
  }
  param_1[3] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0x80000000;
  FUN_100816c10(param_1 + 2);
  return;
}

