// FUN_100945a12  macOS 0x100945a12

uint FUN_100945a12(int *param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  lVar3 = *(long *)(param_1 + 4);
  if (lVar3 == *(long *)(param_1 + 2)) {
    FUN_1009483f8(param_1);
    lVar3 = *(long *)(param_1 + 4);
  }
  uVar1 = *(uint *)(lVar3 + -4);
  *(long *)(param_1 + 4) = lVar3 + -4;
  lVar3 = *(long *)(*(long *)(param_1 + 8) + (ulong)(uVar1 >> 4) * 8);
  lVar4 = (ulong)(uVar1 & 0xf) * 0x94a0;
  *(undefined4 *)(lVar3 + 8 + lVar4) = 1;
  iVar2 = param_1[0xf];
  *(int *)(lVar3 + 0x10 + lVar4) = iVar2;
  param_1[0xf] = iVar2 + 1;
  if (*param_1 <= (int)uVar1) {
    *param_1 = uVar1 + 1;
  }
  return uVar1;
}

