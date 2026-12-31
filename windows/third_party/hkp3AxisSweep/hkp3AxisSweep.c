// hkp3AxisSweep::hkp3AxisSweep(hkVector4f const&, hkVector4f const&, int)  Windows 0x726890

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_00726890(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int *piVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  float fVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 local_34;
  float local_30;
  int local_2c;
  float local_20;
  
  FUN_0072a2c0();
  *param_1 = hkp3AxisSweep::vftable;
  param_1[8] = *param_2;
  param_1[9] = param_2[1];
  param_1[10] = param_2[2];
  param_1[0xb] = param_2[3];
  param_1[0xc] = *param_3;
  param_1[0xd] = param_3[1];
  param_1[0xe] = param_3[2];
  param_1[0xf] = param_3[3];
  piVar1 = param_1 + 0x2b;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0x80000000;
  param_1[0x2d] = 0x80000000;
  param_1[0x30] = 0x80000000;
  param_1[0x33] = 0x80000000;
  *piVar1 = 0;
  param_1[0x2c] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  if (param_4 == 0) {
    param_4 = 1;
  }
  iVar13 = -1;
  local_2c = -1;
  if (0 < param_4) {
    do {
      param_4 = param_4 >> 1;
      iVar13 = iVar13 + 1;
    } while (0 < param_4);
    local_2c = iVar13;
  }
  if ((param_1[0x2a] & 0x3fffffff) < 0xff) {
    uVar6 = (param_1[0x2a] & 0x3fffffff) * 2;
    if (uVar6 < 0x100) {
      uVar6 = 0xff;
    }
    FUN_00645390(param_1 + 0x28,uVar6,0x10);
  }
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x18] = 0x3f800000;
  param_1[0x19] = 0x3f800000;
  param_1[0x1a] = 0x3f800000;
  param_1[0x1b] = 0x3f800000;
  local_30 = 10.0;
  local_34 = 11.0;
  iVar13 = 0x17;
  do {
    fVar4 = (local_34 + local_30) * 0.5;
    local_20 = (float)param_1[0x18] * ((float)param_1[0x14] + fVar4 + 1.0);
    if (DAT_0086a230 <= local_20) {
      local_20 = DAT_0086a230;
    }
    if (local_20 <= 0.0) {
      local_20 = 0.0;
    }
    if ((ushort)((ushort)((uint)(local_20 + _DAT_0086a210) >> 7) | 1) < 0xc) {
      local_30 = fVar4;
    }
    else {
      local_34 = fVar4;
    }
    iVar13 = iVar13 + -1;
  } while (iVar13 != 0);
  param_1[0x37] = (local_34 + local_30) * 0.5 - 11.0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  if (param_1[0x29] == (param_1[0x2a] & 0x3fffffff)) {
    FUN_00645410(param_1 + 0x28,0x10);
  }
  iVar13 = param_1[0x29];
  param_1[0x29] = iVar13 + 1;
  puVar14 = (undefined4 *)(iVar13 * 0x10 + param_1[0x28]);
  *(undefined2 *)(puVar14 + 2) = 0;
  puVar14[3] = 0;
  *(undefined2 *)((int)puVar14 + 2) = 0;
  iVar7 = 1 << ((byte)local_2c & 0x1f);
  *(undefined2 *)puVar14 = 0;
  iVar13 = iVar7 * 2 + 0x1fe;
  if ((int)(param_1[0x2d] & 0x3fffffff) < iVar13) {
    iVar8 = (param_1[0x2d] & 0x3fffffff) * 2;
    if (iVar8 <= iVar13) {
      iVar8 = iVar13;
    }
    FUN_00645390(piVar1,iVar8,4);
  }
  uVar6 = param_1[0x30] & 0x3fffffff;
  if (uVar6 < 0x200) {
    uVar9 = uVar6 * 2;
    if (uVar6 == 0x100 || uVar9 < 0x200) {
      uVar9 = 0x200;
    }
    FUN_00645390(param_1 + 0x2e,uVar9,4);
  }
  uVar6 = param_1[0x33] & 0x3fffffff;
  if (uVar6 < 0x200) {
    uVar9 = uVar6 * 2;
    if (uVar6 == 0x100 || uVar9 < 0x200) {
      uVar9 = 0x200;
    }
    FUN_00645390(param_1 + 0x31,uVar9,4);
  }
  *(undefined4 *)(*piVar1 + param_1[0x2c] * 4) = 0;
  param_1[0x2c] = param_1[0x2c] + 1;
  *(undefined4 *)(param_1[0x2e] + param_1[0x2f] * 4) = 0;
  param_1[0x2f] = param_1[0x2f] + 1;
  *(undefined4 *)(param_1[0x31] + param_1[0x32] * 4) = 0;
  param_1[0x32] = param_1[0x32] + 1;
  param_1[0x35] = local_2c;
  iVar7 = iVar7 + -1;
  param_1[0x34] = iVar7;
  param_1[0x36] = 0;
  if (iVar7 != 0) {
    TlsGetValue(DAT_02dad240);
    uVar10 = FUN_00645cf0(iVar7 * 0x10,0x22);
    param_1[0x36] = uVar10;
  }
  local_2c = 0;
  if (0 < (int)param_1[0x34]) {
    local_30 = 0.0;
    do {
      puVar12 = (undefined2 *)(param_1[0x36] + (int)local_30);
      puVar11 = (undefined2 *)0x0;
      if (puVar12 != (undefined2 *)0x0) {
        *(undefined4 *)(puVar12 + 2) = 0;
        *(undefined4 *)(puVar12 + 4) = 0;
        *(undefined4 *)(puVar12 + 6) = 0x80000000;
        puVar11 = puVar12;
      }
      uVar2 = *(undefined2 *)(param_1 + 0x29);
      uVar10 = param_1[0x35];
      *puVar11 = uVar2;
      uVar5 = (undefined2)(local_2c + 1 << (0x10U - (char)uVar10 & 0x1f));
      puVar11[1] = uVar5;
      local_34 = (float)CONCAT22(uVar2,uVar5);
      if (param_1[0x29] == (param_1[0x2a] & 0x3fffffff)) {
        FUN_00645410(param_1 + 0x28,0x10);
      }
      iVar13 = param_1[0x29];
      param_1[0x29] = iVar13 + 1;
      puVar11 = (undefined2 *)(iVar13 * 0x10 + param_1[0x28]);
      puVar11[4] = *(undefined2 *)(param_1 + 0x2c);
      *(float *)(*piVar1 + param_1[0x2c] * 4) = local_34;
      param_1[0x2c] = param_1[0x2c] + 1;
      local_34 = (float)(CONCAT22(uVar2,uVar5) | 1);
      puVar11[5] = *(undefined2 *)(param_1 + 0x2c);
      *(float *)(*piVar1 + param_1[0x2c] * 4) = local_34;
      param_1[0x2c] = param_1[0x2c] + 1;
      *(uint *)(puVar11 + 6) = (uint)local_30 | 1;
      puVar11[1] = 0;
      *puVar11 = 0;
      puVar11[3] = 1;
      puVar11[2] = 1;
      local_2c = local_2c + 1;
      local_30 = (float)((int)local_30 + 0x10);
    } while (local_2c < (int)param_1[0x34]);
  }
  puVar3 = (undefined4 *)param_1[0x28];
  *puVar14 = *puVar3;
  puVar14[1] = puVar3[1];
  puVar14[2] = puVar3[2];
  puVar14[3] = puVar3[3];
  *(undefined2 *)((int)puVar14 + 10) = *(undefined2 *)(param_1 + 0x2c);
  *(undefined2 *)(puVar14 + 1) = *(undefined2 *)(param_1 + 0x2f);
  *(undefined2 *)((int)puVar14 + 6) = *(undefined2 *)(param_1 + 0x32);
  *(undefined4 *)(*piVar1 + param_1[0x2c] * 4) = 0xfffd;
  param_1[0x2c] = param_1[0x2c] + 1;
  *(undefined4 *)(param_1[0x2e] + param_1[0x2f] * 4) = 0xfffd;
  param_1[0x2f] = param_1[0x2f] + 1;
  *(undefined4 *)(param_1[0x31] + param_1[0x32] * 4) = 0xfffd;
  param_1[0x32] = param_1[0x32] + 1;
  return param_1;
}

