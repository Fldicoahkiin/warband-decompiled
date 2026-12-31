// Agent::shoot_missile()  Windows 0x4b2050

int __fastcall FUN_004b2050(void *param_1)

{
  uint *puVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  float *pfVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  float10 fVar13;
  float local_d4;
  float local_d0;
  undefined1 local_c9;
  undefined8 local_c8;
  float local_c0;
  undefined4 local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  int local_a0;
  int local_9c;
  undefined8 local_98;
  float local_90;
  undefined8 local_88;
  float local_80;
  undefined4 local_7c;
  undefined8 local_78;
  float local_70;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_50 [4];
  float local_40;
  float local_3c;
  float local_38;
  float local_20;
  float local_1c;
  float local_18;
  undefined1 local_10 [16];
  
  if (*(int *)((int)param_1 + 0x270) == 1) {
    *(undefined4 *)((int)param_1 + 0x5dd0) = 0xffffffff;
  }
  iVar2 = *(int *)((int)param_1 + 0x830);
  iVar9 = 0;
  if ((-1 < iVar2) && (-1 < *(int *)((int)param_1 + iVar2 * 8 + 0x7d4))) {
    iVar9 = (int)param_1 + iVar2 * 8 + 0x7d4;
  }
  if (iVar9 != 0) {
    local_c8 = (double)CONCAT44(*(undefined4 *)(iVar9 + 4),(float)local_c8);
  }
  piVar7 = *(int **)(*(int *)((int)param_1 + 0x868) + 0x2d4);
  if ((char)piVar7[0x18] == '\0') {
    if (piVar7[0x1e] == 0) {
      FUN_0044e540(piVar7);
    }
    else {
      FUN_0044dc40();
    }
  }
  iVar2 = *(int *)((int)param_1 + 0x114);
  puVar8 = (undefined4 *)(piVar7[1] + 0x1380);
  puVar12 = local_50;
  for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar12 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar12 = puVar12 + 1;
  }
  fVar3 = *(float *)((int)param_1 + 0x288) * local_40 * 0.15;
  fVar4 = *(float *)((int)param_1 + 0x288) * local_3c * 0.15;
  local_c8 = (double)CONCAT44(fVar4,fVar3);
  local_c0 = *(float *)((int)param_1 + 0x288) * local_38 * 0.15;
  local_20 = fVar3 + local_20;
  local_1c = local_1c + fVar4;
  local_18 = local_18 + local_c0;
  local_60 = local_1c * *(float *)((int)param_1 + 0xd4) + local_20 * *(float *)((int)param_1 + 0xc4)
             + local_18 * *(float *)((int)param_1 + 0xe4) + *(float *)((int)param_1 + 0xf4);
  local_5c = *(float *)((int)param_1 + 0xe8) * local_18 +
             *(float *)((int)param_1 + 200) * local_20 + *(float *)((int)param_1 + 0xd8) * local_1c
             + *(float *)((int)param_1 + 0xf8);
  local_58 = local_18 * *(float *)((int)param_1 + 0xec) +
             *(float *)((int)param_1 + 0xdc) * local_1c + *(float *)((int)param_1 + 0xcc) * local_20
             + *(float *)((int)param_1 + 0xfc);
  if (iVar2 < 0) {
    local_d4 = 0.0;
  }
  else {
    local_d4 = *(float *)((int)param_1 + 0x5f90);
  }
  local_b4 = *(float *)((int)param_1 + 0x61bc);
  local_b8 = *(float *)((int)param_1 + 0x61b8);
  local_b0 = *(float *)((int)param_1 + 0x61c0);
  local_ac = *(float *)((int)param_1 + 0x61c4);
  pfVar6 = (float *)FUN_004a36b0(&local_c8,(int)param_1 + 0x10,&local_d4,&local_b8);
  local_a0 = *(int *)((int)param_1 + 0x5e58);
  local_b8 = *pfVar6;
  local_b4 = pfVar6[1];
  local_b0 = pfVar6[2];
  local_ac = pfVar6[3];
  if ((*(int *)((int)param_1 + 0x270) == 1) &&
     (uVar10 = *(uint *)((int)param_1 + 0x96c), -1 < (int)uVar10)) {
    piVar7 = (int *)FUN_004a38d0(param_1,(int *)&local_c8,1);
    FUN_004a1480(-1 < *piVar7);
    local_a8 = (float)FUN_00624870();
    iVar2 = DAT_008b829c;
    local_d4 = (float)(int)local_a8;
    pfVar6 = (float *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar10 >> 4) * 4) + 0x5f78 +
                      (uVar10 & 0xf) * 0x6200);
    local_98._0_4_ = *pfVar6 - *(float *)((int)param_1 + 0x5f78);
    local_98._4_4_ = pfVar6[1] - *(float *)((int)param_1 + 0x5f7c);
    local_90 = pfVar6[2] - *(float *)((int)param_1 + 0x5f80);
    pfVar6 = (float *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar10 >> 4) * 4) + 0x40 +
                      (uVar10 & 0xf) * 0x6200);
    local_c8._0_4_ = *pfVar6 - *(float *)((int)param_1 + 0x40);
    local_c8._4_4_ = pfVar6[1] - *(float *)((int)param_1 + 0x44);
    local_7c = local_bc;
    local_c0 = pfVar6[2] - *(float *)((int)param_1 + 0x48);
    local_80 = local_c0;
    local_88._0_4_ = (float)local_c8;
    local_88._4_4_ = local_c8._4_4_;
    local_a8 = FUN_0040f340((float *)&local_88);
    local_78._0_4_ = (float)local_c8 + (float)local_98;
    local_78._4_4_ = local_c8._4_4_ + local_98._4_4_;
    local_70 = local_c0 + local_90;
    FUN_0040f340((float *)&local_78);
    fVar3 = local_70 * local_88._4_4_ - local_78._4_4_ * local_80;
    fVar4 = (float)local_78 * local_80 - (float)local_88 * local_70;
    local_c0 = (float)local_88 * local_78._4_4_ - (float)local_78 * local_88._4_4_;
    local_88 = (double)(float)local_98;
    local_78 = (double)local_98._4_4_;
    local_98 = (double)local_90;
    local_d0 = local_d4 + 20.0;
    local_c8 = (double)DAT_00861928 * 0.5;
    local_d4 = local_c0 * local_c0 + fVar4 * fVar4 + fVar3 * fVar3;
    fVar13 = (float10)FUN_00623ff0();
    local_a4 = (float)fVar13;
    local_d4 = (float)((float10)local_98 * (float10)local_98 +
                      (float10)local_88 * (float10)local_88 + (float10)local_78 * (float10)local_78)
    ;
    fVar13 = (float10)FUN_00623ff0();
    local_a4 = (10.0 / (local_a8 + 10.0)) * (float)fVar13 * local_a4;
    fVar13 = (float10)local_d0;
    local_d0 = (float)(((float10)local_c8 + (float10)1.0) * ((float10)0.6499999761581421 / fVar13) +
                      (float10)0.0);
    local_d4 = (float)(((float10)0.5 + (float10)local_c8) *
                       (((float10)local_a4 * (float10)0.30000001192092896) / fVar13) +
                      (float10)local_d0);
    if (0.2 < local_d4) {
      local_d4 = 0.2;
    }
    if ((0.0 < *(float *)(iVar2 + 0xc6c0)) && (*(float *)(iVar2 + 0xc6c0) < 200.0)) {
      local_d4 = (local_a8 * 0.05) / *(float *)(iVar2 + 0xc6c0) + local_d4;
    }
    cVar5 = FUN_004a1d20();
    if (cVar5 == '\0') {
      local_d4 = local_a8 * 0.001 + local_d4;
    }
    uVar10 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    uVar11 = uVar10 * 0x343fd + 0x269ec3;
    DAT_0085f3a0 = uVar11 * 0x343fd + 0x269ec3;
    local_b8 = local_b8 + local_d4 * (0.5 - (float)((uVar10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0);
    local_b4 = (0.5 - (float)((uVar11 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * local_d4 + local_b4;
    local_d0 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
    local_b0 = (0.5 - local_d0) * local_d4 + local_b0;
    FUN_0040f340(&local_b8);
  }
  puVar8 = (undefined4 *)FUN_004a39d0(&local_c8,0xffffffff,&local_a8,&local_a4,&local_d0);
  local_68 = *puVar8;
  local_64 = puVar8[1];
  FUN_004a9620(local_10,local_b8,local_b4,local_b0,local_ac,local_a0);
  local_c9 = DAT_00dd8048 == 1;
  iVar2 = *(int *)((int)param_1 + 0x830);
  piVar7 = (int *)0x0;
  if ((-1 < iVar2) && (-1 < *(int *)((int)param_1 + iVar2 * 8 + 0x7d4))) {
    piVar7 = (int *)((int)param_1 + iVar2 * 8 + 0x7d4);
  }
  local_a0 = -1;
  if (piVar7 != (int *)0x0) {
    local_a0 = *piVar7;
    local_9c = piVar7[1];
    if (((-1 < local_a0) && (*(int *)((int)param_1 + iVar2 * 4 + 0x844) != 0)) &&
       ((*(uint *)(local_a0 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x20000000) != 0)) {
      local_a0 = local_a0 + 1;
    }
  }
  FUN_004f3da0(&local_c9,&local_60,local_10,&local_a0,&local_68,*(undefined4 *)((int)param_1 + 8));
  iVar2 = *(int *)((int)param_1 + 0x830);
  puVar1 = (uint *)((int)param_1 + iVar2 * 8 + 0x7d8);
  *puVar1 = *puVar1 & 0xfffff0ff;
  return (int)param_1 + iVar2 * 8 + 0x7d4;
}

