// FUN_0067ae40  Windows 0x67ae40

undefined4 * __thiscall FUN_0067ae40(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  FUN_00671c80(*(undefined4 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x30));
  *param_1 = hkpStorageMeshShape::vftable;
  param_1[4] = hkpStorageMeshShape::vftable;
  param_1[0x1a] = 0x80000000;
  iVar3 = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[8] = *(undefined4 *)(param_2 + 0x20);
  param_1[9] = *(undefined4 *)(param_2 + 0x24);
  param_1[10] = *(undefined4 *)(param_2 + 0x28);
  param_1[0xb] = *(undefined4 *)(param_2 + 0x2c);
  param_1[2] = *(undefined4 *)(param_2 + 8);
  *(undefined1 *)(param_1 + 5) = *(undefined1 *)(param_2 + 0x14);
  if (0 < *(int *)(param_2 + 0x38)) {
    iVar5 = 0;
    do {
      FUN_0067a8f0(*(int *)(param_2 + 0x34) + iVar5);
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + 0x38;
    } while (iVar3 < *(int *)(param_2 + 0x38));
  }
  uVar4 = param_1[0x12] & 0x3fffffff;
  if ((int)uVar4 < *(int *)(param_2 + 0x44)) {
    if (-1 < (int)param_1[0x12]) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(param_1[0x10],uVar4 * 2,0x18);
    }
    TlsGetValue(DAT_02dad240);
    uVar1 = FUN_00645ab0(*(int *)(param_2 + 0x44) * 2,0x18);
    param_1[0x10] = uVar1;
    param_1[0x12] = param_1[0x12] & 0x40000000 | *(uint *)(param_2 + 0x44);
  }
  iVar3 = *(int *)(param_2 + 0x44);
  puVar2 = (undefined2 *)param_1[0x10];
  param_1[0x11] = iVar3;
  if (0 < iVar3) {
    iVar5 = *(int *)(param_2 + 0x40) - (int)puVar2;
    do {
      *puVar2 = *(undefined2 *)(iVar5 + (int)puVar2);
      puVar2 = puVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *(undefined1 *)(param_1 + 0x13) = *(undefined1 *)(param_2 + 0x4c);
  return param_1;
}

