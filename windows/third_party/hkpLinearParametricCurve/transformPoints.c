// hkpLinearParametricCurve::transformPoints(hkTransformf const&)  Windows 0x6bef60

int __fastcall FUN_006bef60(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  LPVOID this;
  undefined4 *puVar5;
  int iVar6;
  void *pvVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  code *pcVar13;
  
  pcVar13 = TlsGetValue_exref;
  this = TlsGetValue(DAT_02dad240);
  puVar5 = (undefined4 *)FUN_00645ab0(this,0x40,0x2c);
  *(undefined2 *)(puVar5 + 1) = 0x40;
  iVar6 = FUN_006bedb0(puVar5);
  iVar12 = *(int *)(param_1 + 0x24);
  if (0 < iVar12) {
    iVar11 = 0;
    do {
      FUN_006bec70(*(int *)(param_1 + 0x20) + iVar11);
      iVar11 = iVar11 + 0x10;
      iVar12 = iVar12 + -1;
    } while (iVar12 != 0);
    pcVar13 = TlsGetValue_exref;
  }
  *(undefined1 *)(iVar6 + 0xc) = *(undefined1 *)(param_1 + 0xc);
  uVar8 = *(undefined4 *)(param_1 + 0x18);
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(iVar6 + 0x14) = uVar1;
  *(undefined4 *)(iVar6 + 0x18) = uVar8;
  *(undefined4 *)(iVar6 + 0x1c) = 0;
  uVar2 = *(uint *)(iVar6 + 0x34);
  if ((int)(uVar2 & 0x3fffffff) < *(int *)(param_1 + 0x30)) {
    if (-1 < (int)uVar2) {
      pvVar7 = (void *)(*pcVar13)(DAT_02dad240);
      FUN_00645b20(pvVar7,*(undefined4 **)(iVar6 + 0x2c),uVar2 * 4,0x18);
    }
    pvVar7 = (void *)(*pcVar13)(DAT_02dad240);
    uVar8 = FUN_00645ab0(pvVar7,*(int *)(param_1 + 0x30) * 4,0x18);
    *(undefined4 *)(iVar6 + 0x2c) = uVar8;
    *(uint *)(iVar6 + 0x34) = *(uint *)(iVar6 + 0x34) & 0x40000000 | *(uint *)(param_1 + 0x30);
  }
  iVar11 = *(int *)(param_1 + 0x30);
  iVar3 = *(int *)(iVar6 + 0x2c);
  *(int *)(iVar6 + 0x30) = iVar11;
  iVar4 = *(int *)(param_1 + 0x2c);
  iVar12 = 0;
  if (3 < iVar11) {
    iVar10 = (iVar11 - 4U >> 2) + 1;
    iVar12 = iVar10 * 4;
    puVar5 = (undefined4 *)(iVar3 + 4);
    puVar9 = (undefined4 *)(iVar4 + 0xc);
    do {
      puVar5[-1] = puVar9[-3];
      iVar10 = iVar10 + -1;
      *puVar5 = *(undefined4 *)((int)puVar5 + (iVar4 - iVar3));
      puVar5[1] = puVar9[-1];
      puVar5[2] = *puVar9;
      puVar5 = puVar5 + 4;
      puVar9 = puVar9 + 4;
    } while (iVar10 != 0);
  }
  if (iVar12 < iVar11) {
    iVar11 = iVar11 - iVar12;
    puVar5 = (undefined4 *)(iVar3 + iVar12 * 4);
    do {
      iVar11 = iVar11 + -1;
      *puVar5 = *(undefined4 *)((int)puVar5 + (iVar4 - iVar3));
      puVar5 = puVar5 + 1;
    } while (iVar11 != 0);
  }
  *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(param_1 + 8);
  return iVar6;
}

