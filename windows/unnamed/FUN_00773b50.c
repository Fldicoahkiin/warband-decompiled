// FUN_00773b50  Windows 0x773b50

void FUN_00773b50(undefined4 param_1,float *param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_108;
  int local_104;
  int local_100;
  int local_fc;
  uint local_f8;
  int local_f4;
  int local_f0 [6];
  undefined1 local_d5;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40 [4];
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  local_f0[0] = 0;
  local_f0[1] = 0;
  local_f0[2] = -0x80000000;
  local_f0[3] = 0;
  local_f0[4] = 0;
  local_f0[5] = 0x80000000;
  FUN_00770090(param_1,local_f0);
  uVar1 = local_f0[4] * 3;
  local_100 = 0;
  local_fc = 0;
  local_f8 = 0x80000000;
  piVar3 = TlsGetValue(DAT_02dad240);
  local_f4 = piVar3[8];
  iVar7 = (uVar1 + 1) * 0x10;
  uVar5 = local_f4 + iVar7;
  if ((uint)piVar3[0xb] < uVar5) {
    local_f4 = (**(code **)(*piVar3 + 0x14))(iVar7);
  }
  else {
    piVar3[8] = uVar5;
  }
  local_f8 = uVar1 | 0x80000000;
  iVar7 = local_f0[4] * 3;
  local_100 = local_f4;
  if ((int)(uVar1 & 0x3fffffff) < iVar7) {
    iVar10 = (uVar1 & 0x3fffffff) * 2;
    if (iVar10 <= iVar7) {
      iVar10 = iVar7;
    }
    FUN_00645390(&local_100,iVar10,0x10);
  }
  iVar10 = 0;
  if (0 < local_f0[4]) {
    iVar9 = 0;
    iVar8 = 0;
    do {
      puVar4 = (undefined4 *)(*(int *)(iVar8 + local_f0[3]) * 0x10 + local_f0[0]);
      puVar6 = (undefined4 *)(local_100 + iVar9);
      iVar10 = iVar10 + 1;
      *puVar6 = *puVar4;
      puVar6[1] = puVar4[1];
      puVar6[2] = puVar4[2];
      puVar6[3] = puVar4[3];
      puVar6 = (undefined4 *)(*(int *)(iVar8 + 4 + local_f0[3]) * 0x10 + local_f0[0]);
      puVar4 = (undefined4 *)(iVar9 + 0x10 + local_100);
      *puVar4 = *puVar6;
      puVar4[1] = puVar6[1];
      puVar4[2] = puVar6[2];
      puVar4[3] = puVar6[3];
      puVar6 = (undefined4 *)(*(int *)(iVar8 + 8 + local_f0[3]) * 0x10 + local_f0[0]);
      puVar4 = (undefined4 *)(iVar9 + 0x20 + local_100);
      iVar9 = iVar9 + 0x30;
      *puVar4 = *puVar6;
      puVar4[1] = puVar6[1];
      puVar4[2] = puVar6[2];
      puVar4[3] = puVar6[3];
      iVar8 = iVar8 + 0xc;
    } while (iVar10 < local_f0[4]);
  }
  local_fc = iVar7;
  cVar2 = FUN_00772db0(local_f0,param_2,param_3,0x3c23d70a);
  iVar7 = local_100;
  if (cVar2 == '\0') {
    local_70 = 0x3f800000;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    local_104 = local_fc;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_44 = 0;
    local_5c = 0x3f800000;
    local_48 = 0x3f800000;
    FUN_00770940(local_fc,0x10,&local_120);
    local_108 = (float)((uint)local_108 & 0xffffff00);
    local_d4 = local_11c * local_120 * local_118;
    FUN_00772490(iVar7,local_104,0x10,&local_90,local_108);
    FUN_00770760(&local_d5,&local_c0,local_40,local_30,local_20);
    FUN_00770940(local_104,0x10,&local_d0);
    iVar10 = local_104;
    local_108 = local_cc * local_d0 * local_c8;
    if (param_4 == 2) {
      fVar11 = (float10)FUN_007717c0(iVar7,local_104,0x10,0x14);
      local_d4 = (float)fVar11;
      FUN_00770940(iVar10,0x10,&local_120);
      iVar10 = local_104;
      fVar11 = (float10)FUN_007717c0(iVar7,local_104,0x10,0x14);
      local_108 = (float)fVar11;
      FUN_00770940(iVar10,0x10,&local_d0);
    }
    if (local_108 <= local_d4) {
      puVar4 = local_40;
      *param_2 = local_d0;
      param_2[1] = local_cc;
      param_2[2] = local_c8;
      param_2[3] = local_c4;
      local_120 = local_90;
      local_11c = local_8c;
      local_118 = local_88;
      local_74 = local_84;
    }
    else {
      puVar4 = &local_70;
      *param_2 = local_120;
      param_2[1] = local_11c;
      param_2[2] = local_118;
      param_2[3] = local_114;
      local_120 = local_80;
      local_11c = local_7c;
      local_118 = local_78;
    }
    local_c0 = *puVar4;
    local_bc = puVar4[1];
    local_b8 = puVar4[2];
    local_b4 = puVar4[3];
    local_b0 = puVar4[4];
    local_ac = puVar4[5];
    local_a8 = puVar4[6];
    local_a4 = puVar4[7];
    local_a0 = puVar4[8];
    local_9c = puVar4[9];
    local_98 = puVar4[10];
    local_94 = puVar4[0xb];
    *param_3 = local_c0;
    param_3[1] = local_bc;
    param_3[2] = local_b8;
    param_3[3] = local_b4;
    param_3[4] = local_b0;
    param_3[5] = local_ac;
    param_3[6] = local_a8;
    param_3[7] = local_a4;
    param_3[8] = local_a0;
    param_3[9] = local_9c;
    param_3[10] = local_98;
    param_3[0xb] = local_94;
    param_3[0xc] = local_120;
    param_3[0xd] = local_11c;
    param_3[0xe] = local_118;
    param_3[0xf] = local_74;
  }
  iVar7 = local_f4;
  piVar3 = TlsGetValue(DAT_02dad240);
  piVar3[8] = iVar7;
  if (iVar7 == piVar3[10]) {
    (**(code **)(*piVar3 + 0x18))(iVar7);
  }
  uVar5 = local_f8;
  if (-1 < (int)local_f8) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_100,uVar5 << 4,0x18);
  }
  if (-1 < local_f0[5]) {
    uVar5 = local_f0[5] & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_f0[3],uVar5 * 0xc,0x18);
  }
  iVar7 = local_f0[2];
  if (-1 < local_f0[2]) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_f0[0],iVar7 << 4,0x18);
  }
  return;
}

