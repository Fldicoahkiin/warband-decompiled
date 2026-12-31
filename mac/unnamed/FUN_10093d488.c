// FUN_10093d488  macOS 0x10093d488

void FUN_10093d488(long param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  
  iVar2 = *(int *)(param_1 + 0x138bc);
  if (0 < iVar2) {
    uVar4 = 0;
    do {
      lVar1 = *(long *)(*(long *)(param_1 + 0x138d8) + (ulong)(uVar4 >> 4) * 8);
      lVar3 = (ulong)(uVar4 & 0xf) * 0x5e10;
      if (*(int *)(lVar1 + 8 + lVar3) == 2) {
        FUN_10093d9e8(param_1,*(undefined4 *)(lVar1 + 0xc + lVar3));
        iVar2 = *(int *)(param_1 + 0x138bc);
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < iVar2);
  }
  return;
}

