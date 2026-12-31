// FUN_00675440  Windows 0x675440

undefined4 * __thiscall
FUN_00675440(undefined4 *param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar8 = 0;
  param_1[4] = param_4;
  param_1[2] = 0;
  param_1[3] = 6;
  *param_1 = hkpConvexVerticesShape::vftable;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0x80000000;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0x80000000;
  param_1[0x17] = 0;
  uVar1 = param_1[0x16];
  if ((int)(uVar1 & 0x3fffffff) < param_3[1]) {
    if ((uVar1 & 0x80000000) == 0) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(param_1[0x14],uVar1 << 4,0x18);
    }
    TlsGetValue(DAT_02dad240);
    uVar4 = FUN_00645ab0(param_3[1] << 4,0x18);
    param_1[0x14] = uVar4;
    param_1[0x16] = param_1[0x16] & 0x40000000 | param_3[1];
  }
  iVar9 = param_3[1];
  iVar2 = param_1[0x14];
  param_1[0x15] = iVar9;
  iVar3 = *param_3;
  if (3 < iVar9) {
    iVar7 = (iVar9 - 4U >> 2) + 1;
    iVar8 = iVar7 * 4;
    puVar5 = (undefined4 *)(iVar2 + 0x14);
    puVar6 = (undefined4 *)(iVar3 + 0x1c);
    do {
      puVar5[-5] = puVar6[-7];
      iVar7 = iVar7 + -1;
      puVar5[-4] = puVar6[-6];
      puVar5[-3] = puVar6[-5];
      puVar5[-2] = puVar6[-4];
      puVar5[-1] = puVar6[-3];
      *puVar5 = *(undefined4 *)((int)puVar5 + (iVar3 - iVar2));
      puVar5[1] = puVar6[-1];
      puVar5[2] = *puVar6;
      puVar5[3] = puVar6[1];
      puVar5[4] = puVar6[2];
      puVar5[5] = puVar6[3];
      puVar5[6] = puVar6[4];
      puVar5[7] = puVar6[5];
      puVar5[8] = puVar6[6];
      puVar5[9] = puVar6[7];
      puVar5[10] = puVar6[8];
      puVar5 = puVar5 + 0x10;
      puVar6 = puVar6 + 0x10;
    } while (iVar7 != 0);
  }
  if (iVar8 < iVar9) {
    iVar9 = iVar9 - iVar8;
    puVar5 = (undefined4 *)(iVar8 * 0x10 + 4 + iVar2);
    puVar6 = (undefined4 *)(iVar8 * 0x10 + 0xc + iVar3);
    do {
      puVar5[-1] = puVar6[-3];
      iVar9 = iVar9 + -1;
      *puVar5 = *(undefined4 *)((iVar3 - iVar2) + -0x10 + (int)(puVar5 + 4));
      puVar5[1] = puVar6[-1];
      puVar5[2] = *puVar6;
      puVar5 = puVar5 + 4;
      puVar6 = puVar6 + 4;
    } while (iVar9 != 0);
  }
  FUN_006750d0(*param_2,param_2[2],param_2[1]);
  return param_1;
}

