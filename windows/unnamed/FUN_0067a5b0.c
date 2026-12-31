// FUN_0067a5b0  Windows 0x67a5b0

undefined4 * __thiscall FUN_0067a5b0(undefined4 *param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  
  FUN_00678500(param_2,0);
  *param_1 = hkpStorageSampledHeightFieldShape::vftable;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0x80000000;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  uVar1 = param_1[0x1a];
  if ((int)(uVar1 & 0x3fffffff) < param_3[1]) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(param_1[0x18],uVar1 * 4,0x18);
    }
    TlsGetValue(DAT_02dad240);
    uVar4 = FUN_00645ab0(param_3[1] * 4,0x18);
    param_1[0x18] = uVar4;
    param_1[0x1a] = param_1[0x1a] & 0x40000000 | param_3[1];
  }
  iVar9 = param_3[1];
  param_1[0x19] = iVar9;
  iVar2 = *param_3;
  iVar3 = param_1[0x18];
  iVar6 = 0;
  if (3 < iVar9) {
    iVar8 = (iVar9 - 4U >> 2) + 1;
    iVar6 = iVar8 * 4;
    puVar5 = (undefined4 *)(iVar3 + 4);
    puVar7 = (undefined4 *)(iVar2 + 0xc);
    do {
      puVar5[-1] = puVar7[-3];
      iVar8 = iVar8 + -1;
      *puVar5 = *(undefined4 *)((iVar2 - iVar3) + -0x10 + (int)(puVar5 + 4));
      puVar5[1] = puVar7[-1];
      puVar5[2] = *puVar7;
      puVar5 = puVar5 + 4;
      puVar7 = puVar7 + 4;
    } while (iVar8 != 0);
  }
  if (iVar6 < iVar9) {
    iVar9 = iVar9 - iVar6;
    puVar5 = (undefined4 *)(iVar3 + iVar6 * 4);
    do {
      iVar9 = iVar9 + -1;
      *puVar5 = *(undefined4 *)((int)puVar5 + (iVar2 - iVar3));
      puVar5 = puVar5 + 1;
    } while (iVar9 != 0);
  }
  return param_1;
}

