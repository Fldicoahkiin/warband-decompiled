// FUN_00751760  Windows 0x751760

int __thiscall FUN_00751760(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  
  iVar2 = param_2;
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
  uVar9 = *(uint *)(param_1 + 0x50) & 0x3fffffff;
  if ((int)uVar9 < *(int *)(param_2 + 0x4c)) {
    if (-1 < (int)*(uint *)(param_1 + 0x50)) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(*(undefined4 *)(param_1 + 0x48),uVar9 * 0xe0,0x18);
    }
    TlsGetValue(DAT_02dad240);
    uVar3 = FUN_00645ab0(*(int *)(param_2 + 0x4c) * 0xe0,0x18);
    *(undefined4 *)(param_1 + 0x48) = uVar3;
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0x40000000 | *(uint *)(param_2 + 0x4c);
  }
  iVar6 = *(int *)(param_2 + 0x4c);
  iVar10 = *(int *)(param_1 + 0x48);
  *(int *)(param_1 + 0x4c) = iVar6;
  if (0 < iVar6) {
    iVar11 = *(int *)(param_2 + 0x48) - iVar10;
    param_2 = iVar6;
    do {
      FUN_007515a0(iVar11 + iVar10);
      iVar10 = iVar10 + 0xe0;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  puVar5 = (undefined4 *)(iVar2 + 0x54);
  puVar7 = (undefined4 *)(param_1 + 0x54);
  for (iVar6 = 0x12; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(iVar2 + 0x9c);
  uVar9 = *(uint *)(param_1 + 0xa8) & 0x3fffffff;
  if ((int)uVar9 < *(int *)(iVar2 + 0xa4)) {
    if (-1 < (int)*(uint *)(param_1 + 0xa8)) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(*(undefined4 *)(param_1 + 0xa0),uVar9,0x18);
    }
    TlsGetValue(DAT_02dad240);
    uVar3 = FUN_00645ab0(*(undefined4 *)(iVar2 + 0xa4),0x18);
    *(undefined4 *)(param_1 + 0xa0) = uVar3;
    *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) & 0x40000000 | *(uint *)(iVar2 + 0xa4);
  }
  iVar6 = *(int *)(iVar2 + 0xa4);
  puVar4 = *(undefined1 **)(param_1 + 0xa0);
  *(int *)(param_1 + 0xa4) = iVar6;
  if (0 < iVar6) {
    iVar10 = *(int *)(iVar2 + 0xa0) - (int)puVar4;
    do {
      *puVar4 = puVar4[iVar10];
      puVar4 = puVar4 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(iVar2 + 0xac);
  *(undefined1 *)(param_1 + 0xb0) = *(undefined1 *)(iVar2 + 0xb0);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(iVar2 + 0xb4);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(iVar2 + 0xb8);
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(iVar2 + 0xbc);
  uVar9 = *(uint *)(param_1 + 200);
  if ((int)(uVar9 & 0x3fffffff) < *(int *)(iVar2 + 0xc4)) {
    if (-1 < (int)uVar9) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(*(undefined4 *)(param_1 + 0xc0),uVar9 * 4,0x18);
    }
    TlsGetValue(DAT_02dad240);
    uVar3 = FUN_00645ab0(*(int *)(iVar2 + 0xc4) * 4,0x18);
    *(undefined4 *)(param_1 + 0xc0) = uVar3;
    *(uint *)(param_1 + 200) = *(uint *)(param_1 + 200) & 0x40000000 | *(uint *)(iVar2 + 0xc4);
  }
  iVar10 = *(int *)(iVar2 + 0xc4);
  iVar11 = *(int *)(param_1 + 0xc0);
  *(int *)(param_1 + 0xc4) = iVar10;
  iVar1 = *(int *)(iVar2 + 0xc0);
  iVar6 = 0;
  if (3 < iVar10) {
    iVar8 = (iVar10 - 4U >> 2) + 1;
    iVar6 = iVar8 * 4;
    puVar5 = (undefined4 *)(iVar11 + 4);
    puVar7 = (undefined4 *)(iVar1 + 0xc);
    do {
      puVar5[-1] = puVar7[-3];
      iVar8 = iVar8 + -1;
      *puVar5 = *(undefined4 *)((iVar1 - iVar11) + -0x10 + (int)(puVar5 + 4));
      puVar5[1] = puVar7[-1];
      puVar5[2] = *puVar7;
      puVar5 = puVar5 + 4;
      puVar7 = puVar7 + 4;
    } while (iVar8 != 0);
  }
  if (iVar6 < iVar10) {
    iVar10 = iVar10 - iVar6;
    puVar5 = (undefined4 *)(iVar11 + iVar6 * 4);
    do {
      iVar10 = iVar10 + -1;
      *puVar5 = *(undefined4 *)((iVar1 - iVar11) + (int)puVar5);
      puVar5 = puVar5 + 1;
    } while (iVar10 != 0);
  }
  *(undefined1 *)(param_1 + 0xcc) = *(undefined1 *)(iVar2 + 0xcc);
  *(undefined1 *)(param_1 + 0xcd) = *(undefined1 *)(iVar2 + 0xcd);
  *(undefined1 *)(param_1 + 0xce) = *(undefined1 *)(iVar2 + 0xce);
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(iVar2 + 0xd0);
  return param_1;
}

