// FUN_1007a9ec0  macOS 0x1007a9ec0

void FUN_1007a9ec0(long param_1,long *param_2)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  
  bVar1 = *(byte *)(param_1 + 0x11);
  uVar3 = (ulong)(int)param_2[1];
  if (0 < (long)uVar3) {
    lVar4 = uVar3 * 4;
    do {
      lVar4 = lVar4 + -4;
      *(uint *)(*param_2 + lVar4) = *(uint *)(*param_2 + lVar4) & -1 << (bVar1 & 0x1f);
      uVar2 = (int)uVar3 - 1;
      uVar3 = (ulong)uVar2;
    } while (0 < (int)uVar2);
  }
  return;
}

