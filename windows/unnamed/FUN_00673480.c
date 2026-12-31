// FUN_00673480  Windows 0x673480

undefined4 * __thiscall FUN_00673480(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  FUN_00670820(0xe,1);
  *param_1 = hkpExtendedMeshShape::vftable;
  param_1[4] = hkpExtendedMeshShape::vftable;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined1 *)((int)param_1 + 0x21) = 1;
  *(undefined2 *)((int)param_1 + 0x22) = 0;
  param_1[0xb] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined1 *)((int)param_1 + 0x69) = 0;
  *(undefined2 *)((int)param_1 + 0x2a) = 1;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x1c] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0x80000000;
  param_1[0x20] = *(undefined4 *)(param_2 + 0x20);
  param_1[0x21] = *(undefined4 *)(param_2 + 0x24);
  param_1[0x22] = *(undefined4 *)(param_2 + 0x28);
  param_1[0x23] = *(undefined4 *)(param_2 + 0x2c);
  param_1[0x37] = *(undefined4 *)(param_2 + 0x50);
  param_1[0x2c] = *(undefined4 *)(param_2 + 0x30);
  *(undefined1 *)(param_1 + 0x35) = *(undefined1 *)(param_2 + 0x4c);
  uVar7 = param_1[0x34] & 0x3fffffff;
  if ((int)uVar7 < *(int *)(param_2 + 0x44)) {
    if (-1 < (int)param_1[0x34]) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(param_1[0x32],uVar7 * 2,0x18);
    }
    TlsGetValue(DAT_02dad240);
    uVar2 = FUN_00645ab0(*(int *)(param_2 + 0x44) * 2,0x18);
    param_1[0x32] = uVar2;
    param_1[0x34] = param_1[0x34] & 0x40000000 | *(uint *)(param_2 + 0x44);
  }
  iVar6 = *(int *)(param_2 + 0x44);
  puVar3 = (undefined2 *)param_1[0x32];
  param_1[0x33] = iVar6;
  if (0 < iVar6) {
    iVar4 = *(int *)(param_2 + 0x40) - (int)puVar3;
    do {
      *puVar3 = *(undefined2 *)(iVar4 + (int)puVar3);
      puVar3 = puVar3 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  iVar6 = *(int *)(param_2 + 0x38);
  if (iVar6 == 1) {
    param_1[0x2d] = param_1 + 8;
    param_1[0x2e] = 1;
    *(undefined1 *)(param_1 + 0x2f) = 0;
  }
  else {
    TlsGetValue(DAT_02dad240);
    uVar2 = FUN_00645cf0(iVar6 * 0x60,0x26);
    param_1[0x2d] = uVar2;
    param_1[0x2e] = *(undefined4 *)(param_2 + 0x38);
    *(undefined1 *)(param_1 + 0x2f) = 1;
  }
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x36] = 0;
  iVar6 = 0;
  if (0 < *(int *)(param_2 + 0x38)) {
    iVar4 = 0;
    iVar5 = 0;
    do {
      *(undefined4 *)(iVar4 + 0x14 + param_1[0x2d]) =
           *(undefined4 *)(iVar5 + 0x1c + *(int *)(param_2 + 0x34));
      *(undefined4 *)(iVar4 + 4 + param_1[0x2d]) =
           *(undefined4 *)(iVar5 + 0x20 + *(int *)(param_2 + 0x34));
      *(undefined2 *)(iVar4 + 8 + param_1[0x2d]) =
           *(undefined2 *)(iVar5 + 0x24 + *(int *)(param_2 + 0x34));
      *(undefined1 *)(iVar4 + 1 + param_1[0x2d]) =
           *(undefined1 *)(iVar5 + 0x11 + *(int *)(param_2 + 0x34));
      *(undefined4 *)(iVar4 + 0xc + param_1[0x2d]) =
           *(undefined4 *)(iVar5 + 0x28 + *(int *)(param_2 + 0x34));
      *(undefined2 *)(iVar4 + 2 + param_1[0x2d]) =
           *(undefined2 *)(iVar5 + 0x2c + *(int *)(param_2 + 0x34));
      *(undefined2 *)(iVar4 + 10 + param_1[0x2d]) =
           *(undefined2 *)(iVar5 + 0x30 + *(int *)(param_2 + 0x34));
      *(undefined4 *)(iVar4 + 0x18 + param_1[0x2d]) =
           *(undefined4 *)(iVar5 + *(int *)(param_2 + 0x34));
      *(undefined4 *)(iVar4 + 0x1c + param_1[0x2d]) =
           *(undefined4 *)(iVar5 + 4 + *(int *)(param_2 + 0x34));
      *(undefined4 *)(iVar4 + 0x20 + param_1[0x2d]) =
           *(undefined4 *)(iVar5 + 8 + *(int *)(param_2 + 0x34));
      *(undefined4 *)(iVar4 + 0x40 + param_1[0x2d]) =
           *(undefined4 *)(iVar5 + 0xc + *(int *)(param_2 + 0x34));
      *(undefined1 *)(iVar4 + 0x48 + param_1[0x2d]) =
           *(undefined1 *)(iVar5 + 0x10 + *(int *)(param_2 + 0x34));
      *(undefined4 *)(iVar4 + 0x44 + param_1[0x2d]) =
           *(undefined4 *)(iVar5 + 0x14 + *(int *)(param_2 + 0x34));
      *(undefined4 *)(iVar4 + 0x4c + param_1[0x2d]) =
           *(undefined4 *)(iVar5 + 0x34 + *(int *)(param_2 + 0x34));
      puVar1 = (undefined4 *)(iVar4 + 0x30 + param_1[0x2d]);
      iVar6 = iVar6 + 1;
      puVar1[3] = 0;
      puVar1[2] = 0;
      puVar1[1] = 0;
      *puVar1 = 0;
      *(undefined1 *)(iVar4 + 0x49 + param_1[0x2d]) =
           *(undefined1 *)(iVar5 + 0x18 + *(int *)(param_2 + 0x34));
      iVar4 = iVar4 + 0x60;
      iVar5 = iVar5 + 0x38;
    } while (iVar6 < *(int *)(param_2 + 0x38));
  }
  FUN_00672420();
  return param_1;
}

