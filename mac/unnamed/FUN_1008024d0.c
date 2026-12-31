// FUN_1008024d0  macOS 0x1008024d0

void FUN_1008024d0(long param_1,long *param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  
  uVar2 = 0;
  lVar6 = 0;
  for (lVar3 = *(long *)(param_1 + 0x180); lVar3 != param_1 + 0x178; lVar3 = *(long *)(lVar3 + 8)) {
    lVar6 = lVar6 + *(int *)(lVar3 + 0x14);
  }
  *param_2 = lVar6;
  param_2[1] = *(long *)(param_1 + 0x1a8);
  param_2[3] = lVar6 - *(long *)(param_1 + 0x1a8);
  uVar8 = *(ulong *)(param_1 + 0x30);
  if (((uVar8 >> 8 == 0) || (uVar2 = 0x1f, 0xffffff < uVar8)) ||
     (iVar9 = (int)(uVar8 >> 8), uVar2 = iVar9 + 0xfff00U >> 0x10 & 8, iVar9 = iVar9 << (sbyte)uVar2
     , uVar4 = iVar9 + 0x7f000U >> 0x10 & 4, iVar9 = iVar9 << (sbyte)uVar4,
     uVar5 = iVar9 + 0x3c000U >> 0x10 & 2, iVar1 = -(uVar2 | uVar4 | uVar5),
     uVar2 = (uint)(iVar9 << (sbyte)uVar5) >> 0xf,
     uVar2 = (uint)(uVar8 >> ((char)iVar1 + '\x15' + (char)uVar2 & 0x3fU)) & 1 |
             (iVar1 + 0xe + uVar2) * 2, (int)uVar2 < 0x20)) {
    lVar3 = 0x26;
    do {
      lVar6 = *(long *)(param_1 + lVar3 * 8);
      uVar7 = uVar8;
      if (lVar6 != 0) goto LAB_1008025c0;
      iVar9 = (int)lVar3;
      lVar3 = lVar3 + -1;
    } while ((int)uVar2 < iVar9 + -7);
  }
LAB_1008025e7:
  param_2[5] = uVar8;
  param_2[4] = 0;
  return;
LAB_1008025c0:
  do {
    lVar3 = lVar6;
    uVar8 = *(ulong *)(lVar3 + 8) & 0xfffffffffffffffc;
    if (uVar8 <= uVar7) {
      uVar8 = uVar7;
    }
    lVar6 = *(long *)(lVar3 + 0x28);
    uVar7 = uVar8;
  } while ((*(long *)(lVar3 + 0x28) != 0) ||
          (lVar6 = *(long *)(lVar3 + 0x20), *(long *)(lVar3 + 0x20) != 0));
  goto LAB_1008025e7;
}

