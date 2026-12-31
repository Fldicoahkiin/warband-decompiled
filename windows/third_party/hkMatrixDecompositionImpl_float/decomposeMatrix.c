// hkMatrixDecompositionImpl<float>::decomposeMatrix(hkMatrix4f const&, hkMatrixDecompositionImpl<float>::Decomposition&)  Windows 0x656530

void FUN_00656530(undefined4 param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char *pcVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  float10 fVar10;
  float local_168;
  undefined1 local_141;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  undefined4 local_114;
  float local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_00644cf0(param_1);
  *param_2 = local_20;
  iVar9 = 0;
  param_2[1] = local_1c;
  param_2[2] = local_18;
  param_2[3] = local_14;
  local_110 = local_50;
  local_10c = local_4c;
  local_108 = local_48;
  local_104 = local_44;
  local_100 = local_40;
  local_fc = local_3c;
  local_f8 = local_38;
  local_f4 = local_34;
  local_f0 = local_30;
  local_ec = local_2c;
  local_e8 = local_28;
  local_e4 = local_24;
  do {
    local_b0 = local_110;
    local_ac = local_10c;
    local_a8 = local_108;
    local_a4 = local_104;
    local_a0 = local_100;
    local_9c = local_fc;
    local_98 = local_f8;
    local_94 = local_f4;
    local_90 = local_f0;
    local_8c = local_ec;
    local_88 = local_e8;
    local_84 = local_e4;
    local_80 = local_110;
    local_7c = local_10c;
    local_78 = local_108;
    local_74 = local_104;
    local_70 = local_100;
    local_6c = local_fc;
    local_68 = local_f8;
    local_64 = local_f4;
    local_60 = local_f0;
    local_5c = local_ec;
    local_58 = local_e8;
    local_54 = local_e4;
    FUN_0064e6d0(0x34000000);
    FUN_0064e170();
    local_e0 = local_b0;
    local_dc = (float)local_ac;
    local_d8 = (float)local_a8;
    local_d4 = (float)local_a4;
    local_d0 = (float)local_a0;
    local_cc = (float)local_9c;
    local_c8 = (float)local_98;
    local_c4 = (float)local_94;
    local_c0 = (float)local_90;
    local_bc = (float)local_8c;
    local_b8 = (float)local_88;
    local_b4 = (float)local_84;
    FUN_0064ea10(&local_80);
    FUN_0064e200(0x3f000000,&local_e0);
    iVar9 = iVar9 + 1;
    if (0x1d < iVar9) break;
    pcVar5 = (char *)FUN_0064e300(&local_141,&local_b0,0x34000000);
  } while (*pcVar5 == '\0');
  param_2[0x28] = local_110;
  param_2[0x29] = local_10c;
  param_2[0x2a] = local_108;
  param_2[0x2b] = local_104;
  param_2[0x2c] = local_100;
  param_2[0x2d] = local_fc;
  param_2[0x2e] = local_f8;
  param_2[0x2f] = local_f4;
  param_2[0x30] = local_f0;
  param_2[0x31] = local_ec;
  param_2[0x32] = local_e8;
  param_2[0x33] = local_e4;
  local_140 = (float)param_2[0x28];
  local_13c = (float)param_2[0x29];
  local_138 = (float)param_2[0x2a];
  local_134 = (float)param_2[0x2b];
  if (local_138 * local_138 + local_13c * local_13c + local_140 * local_140 == 0.0) {
    local_168 = 0.0;
  }
  else {
    fVar10 = (float10)FUN_00623ff0();
    local_168 = 1.0 / (float)fVar10;
  }
  local_140 = local_168 * local_140;
  local_13c = local_13c * local_168;
  local_138 = local_138 * local_168;
  local_134 = local_168 * local_134;
  local_130 = (float)param_2[0x2c];
  local_12c = (float)param_2[0x2d];
  local_128 = (float)param_2[0x2e];
  local_124 = (float)param_2[0x2f];
  if (local_128 * local_128 + local_12c * local_12c + local_130 * local_130 == 0.0) {
    local_168 = 0.0;
  }
  else {
    fVar10 = (float10)FUN_00623ff0();
    local_168 = 1.0 / (float)fVar10;
  }
  local_130 = local_168 * local_130;
  local_12c = local_12c * local_168;
  local_128 = local_128 * local_168;
  local_124 = local_168 * local_124;
  fVar1 = (float)param_2[0x30];
  fVar2 = (float)param_2[0x31];
  fVar3 = (float)param_2[0x32];
  fVar4 = (float)param_2[0x33];
  if (fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1 == 0.0) {
    local_168 = 0.0;
  }
  else {
    fVar10 = (float10)FUN_00623ff0();
    local_168 = 1.0 / (float)fVar10;
  }
  local_c0 = local_168 * fVar1;
  local_bc = fVar2 * local_168;
  local_b8 = fVar3 * local_168;
  local_b4 = local_168 * fVar4;
  local_120 = local_12c * local_b8 - local_128 * local_bc;
  local_11c = local_128 * local_c0 - local_b8 * local_130;
  local_118 = local_bc * local_130 - local_12c * local_c0;
  fVar1 = local_118 * local_138 + local_11c * local_13c + local_120 * local_140;
  if (fVar1 < 0.0) {
    local_140 = local_140 * -1.0;
    local_13c = local_13c * -1.0;
    local_138 = local_138 * -1.0;
    local_134 = local_134 * -1.0;
  }
  local_e0 = local_140;
  local_dc = local_13c;
  *(bool *)((int)param_2 + 0x32) = fVar1 < 0.0;
  local_d8 = local_138;
  local_d4 = local_134;
  local_d0 = local_130;
  local_cc = local_12c;
  local_c8 = local_128;
  local_c4 = local_124;
  FUN_00653810(&local_e0);
  param_2[4] = local_120;
  param_2[5] = local_11c;
  param_2[6] = local_118;
  param_2[7] = local_114;
  FUN_0064f5e0();
  local_120 = -(float)param_2[4];
  local_11c = -(float)param_2[5];
  local_118 = -(float)param_2[6];
  local_114 = param_2[7];
  FUN_006484d0(&local_120);
  FUN_0064eff0(&local_e0,&local_50);
  param_2[8] = param_2[0x10];
  param_2[9] = param_2[0x15];
  param_2[10] = param_2[0x1a];
  param_2[0xb] = 0;
  if (0.001 < ABS((float)param_2[8] - 1.0)) {
    bVar7 = 0;
  }
  else {
    bVar7 = 8;
  }
  if (0.001 < ABS((float)param_2[9] - 1.0)) {
    bVar8 = 0;
  }
  else {
    bVar8 = 4;
  }
  if (0.001 < ABS((float)param_2[10] - 1.0)) {
    bVar6 = 0;
  }
  else {
    bVar6 = 2;
  }
  local_dc = 0.0;
  local_d8 = 0.0;
  local_d4 = 0.0;
  local_d0 = 0.0;
  local_c8 = 0.0;
  local_c4 = 0.0;
  *(bool *)(param_2 + 0xc) = (byte)(bVar6 | bVar8 | bVar7) != 0xe;
  local_c0 = 0.0;
  local_bc = 0.0;
  local_b4 = 0.0;
  local_e0 = 1.0 / (float)param_2[8];
  local_cc = 1.0 / (float)param_2[9];
  local_b8 = 1.0 / (float)param_2[10];
  FUN_0064eff0(&local_e0,param_2 + 0x10);
  pcVar5 = (char *)FUN_0064e300(&local_141,&DAT_02dad200,0x3a83126f);
  *(bool *)((int)param_2 + 0x31) = *pcVar5 == '\0';
  return;
}

