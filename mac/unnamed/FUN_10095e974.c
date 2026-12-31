// FUN_10095e974  macOS 0x10095e974

void FUN_10095e974(long *param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *param_1;
  if (param_1[1] != lVar2) {
    lVar3 = 0;
    uVar1 = 0;
    do {
      FUN_10095edb6(lVar2 + lVar3);
      uVar1 = uVar1 + 1;
      lVar2 = *param_1;
      lVar3 = lVar3 + 0x188;
    } while (uVar1 < (ulong)((param_1[1] - lVar2 >> 3) * 0x7d6343eb1a1f58d1));
  }
  return;
}

