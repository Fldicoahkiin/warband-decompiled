// hkpStorageExtendedMeshShape::hkpStorageExtendedMeshShape(hkpExtendedMeshShape const*)  Windows 0x670260

undefined4 * __thiscall FUN_00670260(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  FUN_00673380(*(undefined4 *)(param_2 + 0xdc),*(undefined4 *)(param_2 + 0xb0));
  *param_1 = hkpStorageExtendedMeshShape::vftable;
  param_1[4] = hkpStorageExtendedMeshShape::vftable;
  iVar3 = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0x80000000;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0x80000000;
  param_1[0x20] = *(undefined4 *)(param_2 + 0x80);
  param_1[0x21] = *(undefined4 *)(param_2 + 0x84);
  param_1[0x22] = *(undefined4 *)(param_2 + 0x88);
  param_1[0x23] = *(undefined4 *)(param_2 + 0x8c);
  param_1[2] = *(undefined4 *)(param_2 + 8);
  *(undefined1 *)(param_1 + 5) = *(undefined1 *)(param_2 + 0x14);
  if (0 < *(int *)(param_2 + 0xb8)) {
    iVar5 = 0;
    do {
      FUN_0066f8f0(*(int *)(param_2 + 0xb4) + iVar5);
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + 0x60;
    } while (iVar3 < *(int *)(param_2 + 0xb8));
  }
  iVar3 = 0;
  if (0 < *(int *)(param_2 + 0xc4)) {
    iVar5 = 0;
    do {
      FUN_0066feb0(*(int *)(param_2 + 0xc0) + iVar5);
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + 0x40;
    } while (iVar3 < *(int *)(param_2 + 0xc4));
  }
  uVar4 = param_1[0x34] & 0x3fffffff;
  if ((int)uVar4 < *(int *)(param_2 + 0xcc)) {
    if (-1 < (int)param_1[0x34]) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(param_1[0x32],uVar4 * 2,0x18);
    }
    TlsGetValue(DAT_02dad240);
    uVar1 = FUN_00645ab0(*(int *)(param_2 + 0xcc) * 2,0x18);
    param_1[0x32] = uVar1;
    param_1[0x34] = param_1[0x34] & 0x40000000 | *(uint *)(param_2 + 0xcc);
  }
  iVar3 = *(int *)(param_2 + 0xcc);
  puVar2 = (undefined2 *)param_1[0x32];
  param_1[0x33] = iVar3;
  if (0 < iVar3) {
    iVar5 = *(int *)(param_2 + 200) - (int)puVar2;
    do {
      *puVar2 = *(undefined2 *)(iVar5 + (int)puVar2);
      puVar2 = puVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *(undefined1 *)(param_1 + 0x35) = *(undefined1 *)(param_2 + 0xd4);
  FUN_00672420();
  return param_1;
}

