// FUN_1009c6cb8  macOS 0x1009c6cb8

int FUN_1009c6cb8(long param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0x138c8);
  if (lVar5 == *(long *)(param_1 + 0x138c0)) {
    FUN_1009c6d6e(param_1);
    lVar5 = *(long *)(param_1 + 0x138c8);
  }
  uVar1 = *(uint *)(lVar5 + -4);
  *(long *)(param_1 + 0x138c8) = lVar5 + -4;
  lVar5 = *(long *)(*(long *)(param_1 + 0x138d8) + (ulong)(uVar1 >> 4) * 8);
  lVar4 = (ulong)(uVar1 & 0xf) * 0x5e10;
  *(undefined4 *)(lVar5 + 8 + lVar4) = 1;
  iVar2 = *(int *)(param_1 + 0x138f0);
  *(int *)(lVar5 + 0xc + lVar4) = iVar2;
  iVar3 = iVar2;
  do {
    lVar5 = (long)(iVar3 % 0x2717);
    iVar3 = iVar3 + 0x4f + (iVar3 / 0x2717) * -0x2717;
  } while (*(int *)(param_1 + lVar5 * 8) != -1);
  *(int *)(param_1 + lVar5 * 8) = iVar2;
  *(uint *)(param_1 + 4 + lVar5 * 8) = uVar1;
  *(int *)(param_1 + 0x138b8) = *(int *)(param_1 + 0x138b8) + 1;
  *(int *)(param_1 + 0x138f0) = iVar2 + 1;
  return iVar2;
}

