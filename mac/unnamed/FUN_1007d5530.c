// FUN_1007d5530  macOS 0x1007d5530

void FUN_1007d5530(long param_1,long *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  
  uVar3 = (ulong)(int)param_2[1];
  if (0 < (long)uVar3) {
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    lVar4 = uVar3 * 4;
    do {
      lVar4 = lVar4 + -4;
      *(uint *)(*param_2 + lVar4) = *(uint *)(*param_2 + lVar4) >> ((byte)((uint)uVar1 >> 8) & 0x1f)
      ;
      uVar2 = (int)uVar3 - 1;
      uVar3 = (ulong)uVar2;
    } while (0 < (int)uVar2);
  }
  return;
}

