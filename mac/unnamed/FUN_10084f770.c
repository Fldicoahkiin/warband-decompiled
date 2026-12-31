// FUN_10084f770  macOS 0x10084f770

void FUN_10084f770(long param_1)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar3 = (ulong)*(int *)(param_1 + 0x28);
  if (0 < (long)uVar3) {
    lVar1 = uVar3 * 0x10 + -0x10 + *(long *)(param_1 + 0x20);
    do {
      FUN_100816c10(lVar1 + 8);
      FUN_100816c10(lVar1);
      uVar2 = (int)uVar3 - 1;
      uVar3 = (ulong)uVar2;
      lVar1 = lVar1 + -0x10;
    } while (0 < (int)uVar2);
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}

