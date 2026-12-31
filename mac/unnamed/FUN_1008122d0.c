// FUN_1008122d0  macOS 0x1008122d0

void FUN_1008122d0(long *param_1)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar3 = (ulong)(int)param_1[1];
  if (0 < (long)uVar3) {
    lVar1 = *param_1 + -8 + uVar3 * 0x10;
    do {
      FUN_100816c10(lVar1);
      uVar2 = (int)uVar3 - 1;
      uVar3 = (ulong)uVar2;
      lVar1 = lVar1 + -0x10;
    } while (0 < (int)uVar2);
  }
  *(undefined4 *)(param_1 + 1) = 0;
  if (-1 < *(int *)((long)param_1 + 0xc)) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,*param_1,*(int *)((long)param_1 + 0xc) << 4);
  }
  *param_1 = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0x80000000;
  return;
}

