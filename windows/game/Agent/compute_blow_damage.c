// Agent::compute_blow_damage(Blow&) const  Windows 0x4b3050

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004b3050(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  float10 fVar8;
  float10 extraout_ST0;
  float10 fVar9;
  float *pfVar10;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  void *local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a0;
  float local_19c;
  float local_198;
  undefined4 local_194;
  int local_190;
  float local_188;
  float local_184;
  float local_180;
  float local_178 [4];
  float local_168 [4];
  float local_158;
  float local_154;
  float local_150;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined1 local_138 [104];
  undefined1 local_d0 [144];
  undefined4 local_40 [16];
  
  local_1bc = *(float *)(param_2 + 0x40);
  if (*(int *)(param_1 + 0x28) == 1) {
    iVar1 = 1;
  }
  else {
    iVar4 = *(int *)(param_2 + 0x38);
    if (iVar4 == 9) {
      iVar1 = 0;
    }
    else if (((((iVar4 == 1) || (iVar4 == 4)) || (iVar4 == 2)) || ((iVar4 == 5 || (iVar4 == 3)))) ||
            (iVar1 = 1, iVar4 == 6)) {
      iVar1 = 2;
    }
  }
  local_1c0 = (float)*(int *)(param_1 + 0x854 + iVar1 * 4);
  if (((*(int *)(param_1 + 0x28) == 0) && (FUN_004a2c80(), -1 < local_190)) &&
     (*(char *)(param_2 + 0x5c) != '\0')) {
    local_1b8 = (void *)(local_190 * 0xc38 + DAT_008b8554);
    FUN_004a03c0(local_1b8,local_178,&local_1c4,&local_1b4);
    puVar2 = (undefined4 *)FUN_004accb0();
    puVar7 = local_40;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar7 = puVar7 + 1;
    }
    FUN_00417920(local_138,local_178);
    FUN_00417920(local_178,local_138);
    FUN_0040f340(local_178);
    FUN_0040f340(local_168);
    FUN_0040f340(&local_158);
    if (*(float *)(param_2 + 0x68) * local_150 +
        *(float *)(param_2 + 0x60) * local_158 + *(float *)(param_2 + 100) * local_154 < -0.5) {
      local_1b0 = *(float *)(param_2 + 0x60) * 4.0;
      local_194 = *(undefined4 *)(param_2 + 0x6c);
      local_1ac = *(float *)(param_2 + 100) * 4.0;
      local_1c4 = *(float *)(param_2 + 0x68) * 4.0;
      local_1a0 = *(float *)(param_2 + 0x70) + local_1b0;
      local_19c = *(float *)(param_2 + 0x74) + local_1ac;
      local_198 = *(float *)(param_2 + 0x78) + local_1c4;
      local_188 = *(float *)(param_2 + 0x70) - local_1b0;
      local_184 = *(float *)(param_2 + 0x74) - local_1ac;
      local_180 = *(float *)(param_2 + 0x78) - local_1c4;
      local_1a8 = local_1c4;
      FUN_00435660(0,&local_188,&local_1a0);
      local_1c4 = 0.0;
      FUN_0049f860(local_148,local_144,local_140,local_13c,&local_1c4);
      fVar8 = (float10)FUN_004125a0(local_d0,local_138);
      local_1c4 = (float)*(int *)((int)local_1b8 + 0xc10) * 0.01;
      if (fVar8 < (float10)local_1c4) {
        iVar4 = FUN_004a13d0();
        local_1c0 = (float)(iVar4 + 10) + local_1c0;
        if (*(int *)(param_1 + 8) == *(int *)(DAT_008b829c + 0x94)) {
          local_1c4 = -NAN;
          FUN_00452e60();
          pfVar10 = &local_1c4;
          uVar3 = FUN_0045b0b0(local_d0);
          FUN_004a1f30(uVar3,pfVar10);
          FUN_00452ed0();
        }
      }
    }
  }
  iVar4 = *(int *)(param_2 + 0x4c);
  if (iVar4 == 0) {
    local_1b4 = local_1c0 * _DAT_00a6f224;
    local_1c0 = local_1c0 * _DAT_00a6f218;
  }
  else if (iVar4 == 1) {
    local_1b4 = local_1c0 * _DAT_00a6f228;
    local_1c0 = local_1c0 * _DAT_00a6f21c;
  }
  else if (iVar4 == 2) {
    local_1b4 = local_1c0 * _DAT_00a6f22c;
    local_1c0 = local_1c0 * _DAT_00a6f220;
  }
  else {
    local_1b4 = 0.0;
    local_1c0 = 0.0;
  }
  if ((-1 < *(int *)(param_2 + 0x50)) &&
     ((*(uint *)(*(int *)(param_2 + 0x50) * 0xc38 + 0xbd4 + DAT_008b8554) & 0x1000) != 0)) {
    local_1c0 = local_1c0 * _DAT_00a6f314;
    local_1b4 = local_1b4 * _DAT_00a6f318;
  }
  uVar5 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  uVar6 = uVar5 * 0x343fd + 0x269ec3;
  local_1b8 = (void *)(local_1c0 *
                      (((float)((uVar5 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.55 + 0.45));
  local_1c4 = (((float)((uVar6 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.1 + 0.9) * local_1bc;
  local_1c0 = local_1c4 - (float)local_1b8;
  if (local_1c0 < 0.0) {
    local_1c0 = 0.0;
  }
  DAT_0085f3a0 = uVar6 * 0x343fd + 0x269ec3;
  local_1bc = local_1b4 * 0.014 *
              (((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.55 + 0.45);
  fVar8 = (float10)FUN_00629e6c();
  local_1bc = (float)fVar8;
  local_1c0 = (1.0 - 1.0 / local_1bc) * local_1c0;
  if (local_1b4 < 0.0001) {
    local_1c0 = 0.0;
  }
  local_1b8 = (void *)(local_1c0 + (float)local_1b8);
  fVar8 = (float10)FUN_00626f90((double)(float)local_1b8);
  local_1bc = (float)fVar8;
  iVar4 = FUN_00624870();
  fVar9 = (float10)(float)local_1b8 - extraout_ST0;
  fVar8 = (float10)0.5;
  if ((NAN(fVar9) || NAN(fVar8)) || fVar9 < fVar8 == (fVar9 == fVar8)) {
    local_1b8 = (void *)(iVar4 + 1);
  }
  else {
    local_1b8 = (void *)iVar4;
  }
  *(void **)(param_2 + 0x48) = local_1b8;
  local_1c4 = local_1c4 - (float)(int)local_1b8;
  *(float *)(param_2 + 0x44) = local_1c4;
  if ((*(int *)(param_1 + 0x28) != 1) || (*(int *)(param_2 + 0x38) != 7)) {
    if (*(int *)(param_1 + 0x28) != 0) goto LAB_004b3665;
    if (*(int *)(param_2 + 0x38) != 9) {
      iVar4 = *(int *)(param_2 + 0x38);
      if ((((iVar4 == 1) || (iVar4 == 4)) || (iVar4 == 2)) || (iVar4 == 5)) {
        *(float *)(param_2 + 0x44) = local_1c4 * 0.9;
      }
      goto LAB_004b3665;
    }
  }
  *(float *)(param_2 + 0x44) = local_1c4 * 1.2;
  if ((-1 < *(int *)(param_2 + 0x50)) &&
     (((uVar5 = *(uint *)(*(int *)(param_2 + 0x50) * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff,
       uVar5 == 8 || (uVar5 == 9)) || ((uVar5 == 10 || ((uVar5 == 0x10 || (uVar5 == 0x11)))))))) {
    *(float *)(param_2 + 0x44) = local_1c4 * 1.2 * 1.75;
  }
LAB_004b3665:
  uVar3 = 0;
  if (0.0 <= *(float *)(param_2 + 0x44)) {
    if (*(float *)(param_2 + 0x44) < 500.0) {
      uVar3 = *(undefined4 *)(param_2 + 0x44);
    }
    else {
      uVar3 = 0x43fa0000;
    }
  }
  *(undefined4 *)(param_2 + 0x44) = uVar3;
  return;
}

