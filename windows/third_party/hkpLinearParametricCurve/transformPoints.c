// hkpLinearParametricCurve::transformPoints(hkTransformf const&)  Windows 0x6bef60

int __fastcall FUN_006bef60(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  code *pcVar12;
  
  pcVar12 = TlsGetValue_exref;
  TlsGetValue(DAT_02dad240);
  iVar5 = FUN_00645ab0(0x40,0x2c);
  *(undefined2 *)(iVar5 + 4) = 0x40;
  iVar6 = FUN_006bedb0();
  iVar5 = *(int *)(param_1 + 0x24);
  if (0 < iVar5) {
    iVar11 = 0;
    do {
      FUN_006bec70(*(int *)(param_1 + 0x20) + iVar11);
      iVar11 = iVar11 + 0x10;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    pcVar12 = TlsGetValue_exref;
  }
  *(undefined1 *)(iVar6 + 0xc) = *(undefined1 *)(param_1 + 0xc);
  uVar7 = *(undefined4 *)(param_1 + 0x18);
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(iVar6 + 0x14) = uVar1;
  *(undefined4 *)(iVar6 + 0x18) = uVar7;
  *(undefined4 *)(iVar6 + 0x1c) = 0;
  uVar2 = *(uint *)(iVar6 + 0x34);
  if ((int)(uVar2 & 0x3fffffff) < *(int *)(param_1 + 0x30)) {
    if (-1 < (int)uVar2) {
      (*pcVar12)(DAT_02dad240);
      FUN_00645b20(*(undefined4 *)(iVar6 + 0x2c),uVar2 * 4,0x18);
    }
    (*pcVar12)(DAT_02dad240);
    uVar7 = FUN_00645ab0(*(int *)(param_1 + 0x30) * 4,0x18);
    *(undefined4 *)(iVar6 + 0x2c) = uVar7;
    *(uint *)(iVar6 + 0x34) = *(uint *)(iVar6 + 0x34) & 0x40000000 | *(uint *)(param_1 + 0x30);
  }
  iVar11 = *(int *)(param_1 + 0x30);
  iVar3 = *(int *)(iVar6 + 0x2c);
  *(int *)(iVar6 + 0x30) = iVar11;
  iVar4 = *(int *)(param_1 + 0x2c);
  iVar5 = 0;
  if (3 < iVar11) {
    iVar10 = (iVar11 - 4U >> 2) + 1;
    iVar5 = iVar10 * 4;
    puVar8 = (undefined4 *)(iVar3 + 4);
    puVar9 = (undefined4 *)(iVar4 + 0xc);
    do {
      puVar8[-1] = puVar9[-3];
      iVar10 = iVar10 + -1;
      *puVar8 = *(undefined4 *)((int)puVar8 + (iVar4 - iVar3));
      puVar8[1] = puVar9[-1];
      puVar8[2] = *puVar9;
      puVar8 = puVar8 + 4;
      puVar9 = puVar9 + 4;
    } while (iVar10 != 0);
  }
  if (iVar5 < iVar11) {
    iVar11 = iVar11 - iVar5;
    puVar8 = (undefined4 *)(iVar3 + iVar5 * 4);
    do {
      iVar11 = iVar11 + -1;
      *puVar8 = *(undefined4 *)((int)puVar8 + (iVar4 - iVar3));
      puVar8 = puVar8 + 1;
    } while (iVar11 != 0);
  }
  *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(param_1 + 8);
  return iVar6;
}

