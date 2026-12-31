// Game::get_track_frame(Track&)  Windows 0x55a780

void FUN_0055a780(float *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40 [16];
  
  local_50 = *param_1;
  fVar2 = param_1[4];
  local_48 = param_1[2];
  local_4c = param_1[1];
  local_44 = param_1[3];
  pfVar6 = (float *)FUN_004146c0(local_40);
  fVar3 = *param_1;
  fVar4 = param_1[1];
  pfVar1 = param_1 + 7;
  pfVar9 = pfVar1;
  for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
    *pfVar9 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar9 = pfVar9 + 1;
  }
  param_1[0x13] = fVar3;
  param_1[0x14] = fVar4;
  param_1[0x15] = param_1[2];
  param_1[0x16] = param_1[3];
  iVar8 = FUN_00545dc0(&local_50,0);
  if (iVar8 != 0) {
    pfVar6 = param_1 + 0xb;
    param_1[0x15] =
         (*(float *)(iVar8 + 0x4c) -
         ((local_50 - *(float *)(iVar8 + 0x44)) * *(float *)(iVar8 + 0xc4) +
         (local_4c - *(float *)(iVar8 + 0x48)) * *(float *)(iVar8 + 200)) / *(float *)(iVar8 + 0xcc)
         ) + 0.01;
    iVar7 = *(int *)(iVar8 + 4) * 0x88;
    iVar5 = *(int *)(*(int *)(DAT_00dd7f94 + 0xd0) + 0x14);
    iVar8 = iVar5 + 0x54 + iVar7;
    param_1[0xf] = *(float *)(iVar5 + 0x54 + iVar7);
    param_1[0x10] = *(float *)(iVar8 + 4);
    param_1[0x11] = *(float *)(iVar8 + 8);
    param_1[0x12] = *(float *)(iVar8 + 0xc);
    FUN_0049f420(fVar2);
    local_50 = param_1[0xc] * param_1[0x11] - param_1[0xd] * param_1[0x10];
    local_4c = param_1[0xd] * param_1[0xf] - param_1[0x11] * *pfVar6;
    *pfVar1 = local_50;
    param_1[8] = local_4c;
    local_48 = param_1[0x10] * *pfVar6 - param_1[0xc] * param_1[0xf];
    param_1[9] = local_48;
    param_1[10] = local_44;
    FUN_0040f340(pfVar1);
    local_50 = param_1[0x10] * param_1[9] - param_1[0x11] * param_1[8];
    local_4c = param_1[0x11] * *pfVar1 - param_1[9] * param_1[0xf];
    local_48 = param_1[8] * param_1[0xf] - *pfVar1 * param_1[0x10];
    *pfVar6 = local_50;
    param_1[0xc] = local_4c;
    param_1[0xd] = local_48;
    param_1[0xe] = local_44;
    FUN_0040f340(pfVar6);
  }
  fVar2 = (float)((uint)param_1[6] & 0xff) * 0.01 + 0.5;
  if (2.5 < fVar2) {
    fVar2 = 2.5;
  }
  *pfVar1 = *pfVar1 * fVar2;
  param_1[8] = param_1[8] * fVar2;
  param_1[9] = fVar2 * param_1[9];
  param_1[0xb] = fVar2 * param_1[0xb];
  param_1[0xc] = param_1[0xc] * fVar2;
  param_1[0xd] = param_1[0xd] * fVar2;
  param_1[0xf] = param_1[0xf] * fVar2;
  param_1[0x10] = fVar2 * param_1[0x10];
  param_1[0x11] = fVar2 * param_1[0x11];
  return;
}

