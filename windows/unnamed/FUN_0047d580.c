// FUN_0047d580  Windows 0x47d580

int FUN_0047d580(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  iVar2 = *param_1 * 0x10210;
  iVar1 = *(int *)(&DAT_00de9084 + iVar2) - *(int *)(&DAT_00de9080 + iVar2) >> 0x1f;
  uVar4 = 0;
  iVar5 = DAT_01d9a468;
  if ((*(int *)(&DAT_00de9084 + iVar2) - *(int *)(&DAT_00de9080 + iVar2)) / 0x228 + iVar1 != iVar1)
  {
    piVar3 = (int *)(*(int *)(&DAT_00de9080 + iVar2) + 0x210);
    do {
      iVar1 = *piVar3;
      if ((iVar1 != 0) && (iVar1 <= iVar5)) {
        iVar5 = iVar1;
      }
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 0x8a;
    } while (uVar4 < (uint)((*(int *)(&DAT_00de9084 + iVar2) - *(int *)(&DAT_00de9080 + iVar2)) /
                           0x228));
  }
  return iVar5;
}

