// FUN_100a19780  macOS 0x100a19780

uint FUN_100a19780(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0xd990);
  if (iVar1 < 1) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    do {
      if (*(int *)(*(long *)(*(long *)(param_1 + 0xd9b0) + (ulong)(uVar2 >> 4) * 8) + 8 +
                  (ulong)(uVar2 & 0xf) * 0x2b8) != 0) break;
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < iVar1);
  }
  if ((int)uVar2 < iVar1) {
    do {
      if (*(long *)(*(long *)(*(long *)(param_1 + 0xd9b0) + (ulong)(uVar2 >> 4) * 8) + 0x268 +
                   (ulong)(uVar2 & 0xf) * 0x2b8) == param_2) {
        return uVar2;
      }
      do {
        uVar2 = uVar2 + 1;
        if (iVar1 <= (int)uVar2) break;
      } while (*(int *)(*(long *)(*(long *)(param_1 + 0xd9b0) + (ulong)(uVar2 >> 4) * 8) + 8 +
                       (ulong)(uVar2 & 0xf) * 0x2b8) == 0);
    } while ((int)uVar2 < iVar1);
  }
  return 0xffffffff;
}

