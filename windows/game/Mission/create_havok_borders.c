// Mission::create_havok_borders()  Windows 0x4e8170

void __fastcall FUN_004e8170(int param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  ulonglong uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  undefined8 local_1b8;
  float local_1b0;
  undefined4 local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0 [12];
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  float local_160 [4];
  float local_150;
  float local_14c;
  float local_148;
  float local_130;
  float local_12c;
  float local_128;
  float local_120 [4];
  float local_110;
  float local_10c;
  float local_108;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e0 [4];
  float local_d0;
  float local_cc;
  float local_c8;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0 [4];
  float local_90;
  float local_8c;
  float local_88;
  float local_70;
  float local_6c;
  float local_68;
  float local_60 [4];
  float local_50 [4];
  int aiStack_40 [4];
  undefined4 local_30 [12];
  
  local_1a4 = *(float *)(param_1 + 0xc5e0) - *(float *)(param_1 + 0xc5d8);
  local_1a8 = *(float *)(param_1 + 0xc5dc) - *(float *)(param_1 + 0xc5d4);
  if (local_1a8 <= local_1a4) {
    local_1a8 = local_1a4;
  }
  else {
  }
  iVar9 = 0;
  local_1a8 = local_1a8 * 0.5;
  do {
    iVar7 = FUN_00624936(0x11c);
    if (iVar7 == 0) {
      iVar7 = 0;
    }
    else {
      local_1c8 = -local_1a8;
      local_1c4 = 0.0;
      local_1c0 = 100.0;
      local_1b0 = 100.0;
      local_60[0] = local_1a8;
      local_1b8 = (double)(ulonglong)(uint)local_1a8;
      local_60[1] = 0.0;
      local_60[2] = -50.0;
      local_50[2] = -50.0;
      local_50[1] = 0.0;
      local_1a4 = local_1c8;
      local_50[0] = local_1c8;
      iVar7 = FUN_00502220(local_50,local_60,&local_1b8,&local_1c8);
    }
    aiStack_40[iVar9] = iVar7;
    iVar9 = iVar9 + 1;
  } while (iVar9 < 4);
  local_1b8 = 0.0;
  local_1b0 = 0.0;
  pfVar8 = (float *)FUN_00414630(local_30);
  fVar2 = local_1b0;
  pfVar10 = local_1a0;
  for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar10 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar10 = pfVar10 + 1;
  }
  local_170 = (undefined4)local_1b8;
  local_16c = local_1b8._4_4_;
  local_1b8 = 0.0;
  local_164 = local_1ac;
  local_1b0 = 0.0;
  local_168 = fVar2;
  pfVar8 = local_1a0;
  pfVar10 = local_160;
  for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar10 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar10 = pfVar10 + 1;
  }
  pfVar8 = (float *)FUN_00414630(local_30);
  fVar2 = local_1b0;
  uVar4 = (ulonglong)local_1b8 >> 0x20;
  pfVar10 = local_1a0;
  for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar10 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar10 = pfVar10 + 1;
  }
  local_170 = (undefined4)local_1b8;
  local_1b8 = 0.0;
  local_16c = (int)uVar4;
  local_1b0 = 0.0;
  local_168 = fVar2;
  local_164 = local_1ac;
  pfVar8 = local_1a0;
  pfVar10 = local_120;
  for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar10 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar10 = pfVar10 + 1;
  }
  pfVar8 = (float *)FUN_00414630(local_30);
  fVar2 = local_1b0;
  uVar5 = (undefined4)local_1b8;
  uVar6 = local_1b8._4_4_;
  local_1b8 = 0.0;
  pfVar10 = local_1a0;
  for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar10 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar10 = pfVar10 + 1;
  }
  local_170 = uVar5;
  local_1b0 = 0.0;
  local_16c = uVar6;
  local_168 = fVar2;
  local_164 = local_1ac;
  pfVar8 = local_1a0;
  pfVar10 = local_e0;
  for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar10 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar10 = pfVar10 + 1;
  }
  pfVar8 = (float *)FUN_00414630(local_30);
  pfVar10 = local_1a0;
  for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar10 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar10 = pfVar10 + 1;
  }
  local_1a4 = -1.5707964;
  local_170 = (undefined4)local_1b8;
  local_164 = local_1ac;
  local_16c = local_1b8._4_4_;
  local_168 = local_1b0;
  pfVar8 = local_1a0;
  pfVar10 = local_a0;
  for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar10 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    pfVar10 = pfVar10 + 1;
  }
  FUN_00423f10(local_160,&local_1a4);
  local_1a4 = -local_1a8;
  fVar2 = local_1a4 - *(float *)(param_1 + 0xc5d4);
  local_1b0 = fVar2 * local_160[2];
  local_1b8 = (double)(local_1a8 + local_1a8);
  local_1c0 = local_1a8 + local_1a8 + *(float *)(param_1 + 0xc5d4);
  local_1c8 = local_1c0 * local_150;
  local_1c4 = local_14c * local_1c0;
  local_1c0 = local_1c0 * local_148;
  local_130 = local_130 + fVar2 * local_160[0] + local_1c8;
  local_12c = local_12c + local_160[1] * fVar2 + local_1c4;
  local_128 = local_128 + local_1b0 + local_1c0;
  local_1cc = 1.5707964;
  FUN_00423f10(local_120,&local_1cc);
  fVar2 = *(float *)(param_1 + 0xc5d4) + local_1a8;
  local_1c0 = -*(float *)(param_1 + 0xc5d4);
  local_1c8 = local_1c0 * local_110;
  local_1c4 = local_1c0 * local_10c;
  local_1c0 = local_1c0 * local_108;
  local_f0 = local_f0 + fVar2 * local_120[0] + local_1c8;
  local_ec = local_ec + local_120[1] * fVar2 + local_1c4;
  local_e8 = local_e8 + fVar2 * local_120[2] + local_1c0;
  local_1cc = 3.1415927;
  FUN_00423f10(local_e0,&local_1cc);
  fVar2 = local_1a4 - *(float *)(param_1 + 0xc5d4);
  fVar3 = -*(float *)(param_1 + 0xc5d4);
  local_b0 = fVar3 * local_d0 + fVar2 * local_e0[0] + local_b0;
  pfVar8 = local_160;
  local_ac = fVar3 * local_cc + fVar2 * local_e0[1] + local_ac;
  local_a8 = fVar3 * local_c8 + fVar2 * local_e0[2] + local_a8;
  fVar2 = *(float *)(param_1 + 0xc5d4) + local_1a8;
  local_1cc = *(float *)(param_1 + 0xc5d4) + (float)local_1b8;
  local_1c8 = local_1cc * local_90;
  local_1c4 = local_1cc * local_8c;
  local_1c0 = local_1cc * local_88;
  local_70 = local_1c8 + fVar2 * local_a0[0] + local_70;
  local_6c = local_1c4 + fVar2 * local_a0[1] + local_6c;
  local_68 = local_1c0 + fVar2 * local_a0[2] + local_68;
  iVar9 = 0;
  do {
    piVar1 = (int *)aiStack_40[iVar9];
    piVar1[2] = 0x1000c;
    (**(code **)(*piVar1 + 0x20))(pfVar8);
    FUN_0044ad20(piVar1,pfVar8,0);
    iVar9 = iVar9 + 1;
    pfVar8 = pfVar8 + 0x10;
  } while (iVar9 < 4);
  return;
}

