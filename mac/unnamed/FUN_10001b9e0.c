// FUN_10001b9e0  macOS 0x10001b9e0

void FUN_10001b9e0(undefined8 *param_1)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  
  *param_1 = PTR_vtable_100c10470 + 0x10;
  *(undefined4 *)(param_1 + 5) = 0;
  if (-1 < *(int *)((long)param_1 + 0x2c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[4],*(int *)((long)param_1 + 0x2c) << 2);
  }
  param_1[4] = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0x80000000;
  uVar3 = (ulong)*(int *)(param_1 + 3);
  if (0 < (long)uVar3) {
    lVar1 = param_1[2] + -8 + uVar3 * 8;
    do {
      FUN_100816c10(lVar1);
      uVar2 = (int)uVar3 - 1;
      uVar3 = (ulong)uVar2;
      lVar1 = lVar1 + -8;
    } while (0 < (int)uVar2);
  }
  *(undefined4 *)(param_1 + 3) = 0;
  if (-1 < *(int *)((long)param_1 + 0x1c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[2],*(int *)((long)param_1 + 0x1c) << 3);
  }
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0x80000000;
  return;
}

