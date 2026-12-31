// FUN_006ae0d0  Windows 0x6ae0d0

void __thiscall FUN_006ae0d0(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  if ((int)(uVar1 & 0x3fffffff) < *(int *)(param_2 + 0xc)) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(*(undefined4 *)(param_1 + 8),uVar1 * 4,0x18);
    }
    TlsGetValue(DAT_02dad240);
    uVar2 = FUN_00645ab0(*(int *)(param_2 + 0xc) * 4,0x18);
    *(undefined4 *)(param_1 + 8) = uVar2;
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0x40000000 | *(uint *)(param_2 + 0xc);
  }
  iVar4 = *(int *)(param_2 + 0xc);
  puVar3 = *(undefined4 **)(param_1 + 8);
  *(int *)(param_1 + 0xc) = iVar4;
  if (0 < iVar4) {
    iVar5 = *(int *)(param_2 + 8) - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar5 + (int)puVar3);
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  uVar1 = *(uint *)(param_1 + 0x34);
  if ((int)(uVar1 & 0x3fffffff) < *(int *)(param_2 + 0x30)) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(*(undefined4 *)(param_1 + 0x2c),uVar1 * 4,0x18);
    }
    TlsGetValue(DAT_02dad240);
    uVar2 = FUN_00645ab0(*(int *)(param_2 + 0x30) * 4,0x18);
    *(undefined4 *)(param_1 + 0x2c) = uVar2;
    *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) & 0x40000000 | *(uint *)(param_2 + 0x30);
  }
  iVar4 = *(int *)(param_2 + 0x30);
  puVar3 = *(undefined4 **)(param_1 + 0x2c);
  *(int *)(param_1 + 0x30) = iVar4;
  if (0 < iVar4) {
    iVar5 = *(int *)(param_2 + 0x2c) - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar5 + (int)puVar3);
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  uVar1 = *(uint *)(param_1 + 0x1c);
  if ((int)(uVar1 & 0x3fffffff) < *(int *)(param_2 + 0x18)) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(*(undefined4 *)(param_1 + 0x14),uVar1 * 4,0x18);
    }
    TlsGetValue(DAT_02dad240);
    uVar2 = FUN_00645ab0(*(int *)(param_2 + 0x18) * 4,0x18);
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0x40000000 | *(uint *)(param_2 + 0x18);
  }
  iVar4 = *(int *)(param_2 + 0x18);
  puVar3 = *(undefined4 **)(param_1 + 0x14);
  *(int *)(param_1 + 0x18) = iVar4;
  if (0 < iVar4) {
    iVar5 = *(int *)(param_2 + 0x14) - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar5 + (int)puVar3);
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  uVar1 = *(uint *)(param_1 + 0x28);
  if ((int)(uVar1 & 0x3fffffff) < *(int *)(param_2 + 0x24)) {
    if (-1 < (int)uVar1) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(*(undefined4 *)(param_1 + 0x20),uVar1 * 4,0x18);
    }
    TlsGetValue(DAT_02dad240);
    uVar2 = FUN_00645ab0(*(int *)(param_2 + 0x24) * 4,0x18);
    *(undefined4 *)(param_1 + 0x20) = uVar2;
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0x40000000 | *(uint *)(param_2 + 0x24);
  }
  iVar4 = *(int *)(param_2 + 0x24);
  puVar3 = *(undefined4 **)(param_1 + 0x20);
  *(int *)(param_1 + 0x24) = iVar4;
  if (0 < iVar4) {
    iVar5 = *(int *)(param_2 + 0x20) - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar5 + (int)puVar3);
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined1 *)(param_1 + 0x40) = *(undefined1 *)(param_2 + 0x40);
  return;
}

