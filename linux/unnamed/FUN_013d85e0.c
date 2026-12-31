// FUN_013d85e0  Linux 0x13d85e0

bool FUN_013d85e0(long *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  bool bVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  
  lVar5 = *param_1;
  lVar9 = (long)(int)param_1[1];
  uVar6 = *(ulong *)(lVar5 + 0x28 + lVar9 * 8);
  lVar9 = *(long *)(lVar5 + 0x10 + lVar9 * 8);
  uVar10 = uVar6 & 0xfffffffffffffffc;
  uVar11 = (uint)uVar6 & 3;
  lVar7 = *(long *)(uVar10 + 0x10 + (ulong)(0x12 >> (char)uVar11 * '\x02' & 3) * 8);
  lVar5 = *(long *)(lVar5 + 0x10 + (ulong)(0x12 >> ((char)param_1[1] * '\x02' & 0x1fU) & 3) * 8);
  iVar1 = *(int *)(lVar7 + 0x14);
  iVar2 = *(int *)(lVar7 + 0x10);
  iVar3 = *(int *)(lVar5 + 0x10);
  iVar4 = *(int *)(lVar5 + 0x14);
  bVar8 = false;
  if (0 < (*(int *)(lVar9 + 0x10) - iVar3) * (iVar1 - iVar4) -
          (*(int *)(lVar9 + 0x14) - iVar4) * (iVar2 - iVar3)) {
    lVar5 = *(long *)(uVar10 + 0x10 + (ulong)uVar11 * 8);
    bVar8 = 0 < (*(int *)(lVar5 + 0x10) - iVar2) * (iVar4 - iVar1) -
                (*(int *)(lVar5 + 0x14) - iVar1) * (iVar3 - iVar2);
  }
  return bVar8;
}

