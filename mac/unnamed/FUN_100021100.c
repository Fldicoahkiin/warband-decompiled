// FUN_100021100  macOS 0x100021100

void FUN_100021100(long *param_1)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar3 = (ulong)(int)param_1[1];
  if (0 < (long)uVar3) {
    lVar1 = *param_1 + -8 + uVar3 * 0x18;
    do {
      FUN_100816c10(lVar1);
      uVar2 = (int)uVar3 - 1;
      uVar3 = (ulong)uVar2;
      lVar1 = lVar1 + -0x18;
    } while (0 < (int)uVar2);
  }
  *(undefined4 *)(param_1 + 1) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0xc)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,*param_1,(*(uint *)((long)param_1 + 0xc) & 0x3fffffff) * 0x18);
  }
  *param_1 = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0x80000000;
  return;
}

