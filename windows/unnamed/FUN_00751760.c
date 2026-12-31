// FUN_00751760  Windows 0x751760

int __thiscall FUN_00751760(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  LPVOID pvVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  void *this;
  int iVar12;
  
  iVar3 = param_2;
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(param_2 + 4);
  *(undefined2 *)(param_1 + 6) = *(undefined2 *)(param_2 + 6);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x44);
  uVar11 = *(uint *)(param_1 + 0x50) & 0x3fffffff;
  if ((int)uVar11 < *(int *)(param_2 + 0x4c)) {
    if (-1 < (int)*(uint *)(param_1 + 0x50)) {
      pvVar4 = TlsGetValue(DAT_02dad240);
      FUN_00645b20(pvVar4,*(undefined4 **)(param_1 + 0x48),uVar11 * 0xe0,0x18);
    }
    pvVar4 = TlsGetValue(DAT_02dad240);
    uVar5 = FUN_00645ab0(pvVar4,*(int *)(param_2 + 0x4c) * 0xe0,0x18);
    *(undefined4 *)(param_1 + 0x48) = uVar5;
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0x40000000 | *(uint *)(param_2 + 0x4c);
  }
  iVar8 = *(int *)(param_2 + 0x4c);
  this = *(void **)(param_1 + 0x48);
  *(int *)(param_1 + 0x4c) = iVar8;
  if (0 < iVar8) {
    iVar12 = *(int *)(param_2 + 0x48) - (int)this;
    param_2 = iVar8;
    do {
      FUN_007515a0(this,(undefined4 *)(iVar12 + (int)this));
      this = (void *)((int)this + 0xe0);
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  puVar7 = (undefined4 *)(iVar3 + 0x54);
  puVar9 = (undefined4 *)(param_1 + 0x54);
  for (iVar8 = 0x12; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar9 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar9 = puVar9 + 1;
  }
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(iVar3 + 0x9c);
  uVar11 = *(uint *)(param_1 + 0xa8) & 0x3fffffff;
  if ((int)uVar11 < *(int *)(iVar3 + 0xa4)) {
    if (-1 < (int)*(uint *)(param_1 + 0xa8)) {
      pvVar4 = TlsGetValue(DAT_02dad240);
      FUN_00645b20(pvVar4,*(undefined4 **)(param_1 + 0xa0),uVar11,0x18);
    }
    pvVar4 = TlsGetValue(DAT_02dad240);
    uVar5 = FUN_00645ab0(pvVar4,*(int *)(iVar3 + 0xa4),0x18);
    *(undefined4 *)(param_1 + 0xa0) = uVar5;
    *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) & 0x40000000 | *(uint *)(iVar3 + 0xa4);
  }
  iVar8 = *(int *)(iVar3 + 0xa4);
  puVar6 = *(undefined1 **)(param_1 + 0xa0);
  *(int *)(param_1 + 0xa4) = iVar8;
  if (0 < iVar8) {
    iVar12 = *(int *)(iVar3 + 0xa0) - (int)puVar6;
    do {
      *puVar6 = puVar6[iVar12];
      puVar6 = puVar6 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(iVar3 + 0xac);
  *(undefined1 *)(param_1 + 0xb0) = *(undefined1 *)(iVar3 + 0xb0);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(iVar3 + 0xb4);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(iVar3 + 0xb8);
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(iVar3 + 0xbc);
  uVar11 = *(uint *)(param_1 + 200);
  if ((int)(uVar11 & 0x3fffffff) < *(int *)(iVar3 + 0xc4)) {
    if (-1 < (int)uVar11) {
      pvVar4 = TlsGetValue(DAT_02dad240);
      FUN_00645b20(pvVar4,*(undefined4 **)(param_1 + 0xc0),uVar11 * 4,0x18);
    }
    pvVar4 = TlsGetValue(DAT_02dad240);
    uVar5 = FUN_00645ab0(pvVar4,*(int *)(iVar3 + 0xc4) * 4,0x18);
    *(undefined4 *)(param_1 + 0xc0) = uVar5;
    *(uint *)(param_1 + 200) = *(uint *)(param_1 + 200) & 0x40000000 | *(uint *)(iVar3 + 0xc4);
  }
  iVar12 = *(int *)(iVar3 + 0xc4);
  iVar1 = *(int *)(param_1 + 0xc0);
  *(int *)(param_1 + 0xc4) = iVar12;
  iVar2 = *(int *)(iVar3 + 0xc0);
  iVar8 = 0;
  if (3 < iVar12) {
    iVar10 = (iVar12 - 4U >> 2) + 1;
    iVar8 = iVar10 * 4;
    puVar7 = (undefined4 *)(iVar1 + 4);
    puVar9 = (undefined4 *)(iVar2 + 0xc);
    do {
      puVar7[-1] = puVar9[-3];
      iVar10 = iVar10 + -1;
      *puVar7 = *(undefined4 *)((iVar2 - iVar1) + -0x10 + (int)(puVar7 + 4));
      puVar7[1] = puVar9[-1];
      puVar7[2] = *puVar9;
      puVar7 = puVar7 + 4;
      puVar9 = puVar9 + 4;
    } while (iVar10 != 0);
  }
  if (iVar8 < iVar12) {
    iVar12 = iVar12 - iVar8;
    puVar7 = (undefined4 *)(iVar1 + iVar8 * 4);
    do {
      iVar12 = iVar12 + -1;
      *puVar7 = *(undefined4 *)((iVar2 - iVar1) + (int)puVar7);
      puVar7 = puVar7 + 1;
    } while (iVar12 != 0);
  }
  *(undefined1 *)(param_1 + 0xcc) = *(undefined1 *)(iVar3 + 0xcc);
  *(undefined1 *)(param_1 + 0xcd) = *(undefined1 *)(iVar3 + 0xcd);
  *(undefined1 *)(param_1 + 0xce) = *(undefined1 *)(iVar3 + 0xce);
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(iVar3 + 0xd0);
  return param_1;
}

