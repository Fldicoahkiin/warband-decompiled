// Agent::get_ideal_speed_human() const  Windows 0x4a6fd0

float * __thiscall FUN_004a6fd0(int param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  float10 fVar11;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_28;
  float fStack_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  local_48 = 1.0;
  local_44 = 1.0;
  local_40 = 1.0;
  if (*(char *)(param_1 + 0x2d5) != '\0') {
    local_28 = (float)((&DAT_008b84c8)[*(int *)(param_1 + 0x2e8) * 2] - *(uint *)(param_1 + 0x2f0));
    fStack_24 = (float)(((&DAT_008b84cc)[*(int *)(param_1 + 0x2e8) * 2] - *(int *)(param_1 + 0x2f4))
                       - (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x2e8) * 2] <
                               *(uint *)(param_1 + 0x2f0)));
    if (0.0 < (float)((float10)CONCAT44(fStack_24,local_28) / (float10)100000.0)) {
      local_28 = (float)((&DAT_008b84c8)[*(int *)(param_1 + 0x2e8) * 2] - *(uint *)(param_1 + 0x2f0)
                        );
      fStack_24 = (float)(((&DAT_008b84cc)[*(int *)(param_1 + 0x2e8) * 2] -
                          *(int *)(param_1 + 0x2f4)) -
                         (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x2e8) * 2] <
                               *(uint *)(param_1 + 0x2f0)));
      local_40 = (float)((float10)CONCAT44(fStack_24,local_28) / (float10)100000.0) * 0.2;
      if (0.2 <= local_40) {
        local_40 = 1.2;
      }
      else {
        local_40 = local_40 + 1.0;
      }
    }
  }
  if (*(int *)(param_1 + 0x8ec) == 0xf) {
    local_44 = 1.1;
  }
  if (*(float *)(DAT_008b829c + 0xc5e4) <= *(float *)(param_1 + 0x48)) {
    if (*(int *)(DAT_008b829c + 0xc6b4) == 1) {
      local_48 = 0.9;
    }
  }
  else {
    local_48 = 1.0 - (*(float *)(DAT_008b829c + 0xc5e4) - *(float *)(param_1 + 0x48)) * 0.5;
    if (local_48 < 0.4) {
      local_48 = 0.4;
    }
  }
  local_48 = local_44 * local_48 * local_40 * *(float *)(param_1 + 0x5f4c);
  FUN_004a3260(&local_28);
  iVar5 = DAT_008b8554;
  iVar10 = *(int *)(param_1 + 0x6e4);
  fVar1 = *(float *)(param_1 + 0x5f4c) * local_40 * local_44 * local_28;
  fStack_24 = *(float *)(param_1 + 0x5f4c) * local_40 * local_44 * fStack_24;
  if ((iVar10 == 0xb2) && (0.5 < *(float *)(param_1 + 0x700))) {
    fStack_24 = fStack_24 * 0.8;
  }
  iVar2 = *(int *)(param_1 + 0x830);
  piVar7 = (int *)0x0;
  if ((-1 < iVar2) && (-1 < *(int *)(param_1 + 0x7d4 + iVar2 * 8))) {
    piVar7 = (int *)(param_1 + 0x7d4 + iVar2 * 8);
  }
  iVar8 = -1;
  if ((((piVar7 != (int *)0x0) && (iVar8 = *piVar7, -1 < iVar8)) &&
      (*(int *)(param_1 + 0x844 + iVar2 * 4) != 0)) &&
     ((*(uint *)(iVar8 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x20000000) != 0)) {
    iVar8 = iVar8 + 1;
  }
  if ((((fStack_24 < 0.0) && (-1 < iVar8)) &&
      ((((uVar9 = *(uint *)(iVar8 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff, uVar9 == 8 ||
         ((uVar9 == 9 || (uVar9 == 10)))) || (uVar9 == 0x10)) || (uVar9 == 0x11)))) &&
     (((((((iVar10 == 0xb2 || (iVar10 == 0xb6)) || (iVar10 == 0xc5)) ||
         ((iVar10 == 0xc2 || (iVar10 == 0xba)))) || (iVar10 == 0xbe)) ||
       (((iVar10 == 0x1d7 || (iVar10 == 0xc0)) ||
        ((iVar10 == 0xbc || (((iVar10 == 0xbb || (iVar10 == 0xbf)) || (iVar10 == 0xc1)))))))) ||
      (iVar10 == 0xbd)))) {
    fStack_24 = fStack_24 * 0.6;
  }
  fVar6 = fStack_24;
  local_4c = 1.0;
  iVar10 = *(int *)(param_1 + 0x334);
  local_28 = fVar1;
  FUN_0040f340();
  fVar3 = fVar6 * *(float *)(param_1 + 0x94) + fVar1 * *(float *)(param_1 + 0x84) +
          *(float *)(param_1 + 0xa4) * 0.0;
  fVar4 = *(float *)(param_1 + 0xa8) * 0.0 +
          *(float *)(param_1 + 0x98) * fVar6 + *(float *)(param_1 + 0x88) * fVar1;
  fVar1 = *(float *)(param_1 + 0x8c) * fVar1 + *(float *)(param_1 + 0x9c) * fVar6 +
          *(float *)(param_1 + 0xac) * 0.0;
  local_10 = fVar4 * *(float *)(iVar10 + 0xcc) - fVar1 * *(float *)(iVar10 + 200);
  local_c = *(float *)(iVar10 + 0xc4) * fVar1 - fVar3 * *(float *)(iVar10 + 0xcc);
  local_8 = *(float *)(iVar10 + 200) * fVar3 - fVar4 * *(float *)(iVar10 + 0xc4);
  local_20 = local_8 * *(float *)(iVar10 + 200) - local_c * *(float *)(iVar10 + 0xcc);
  local_1c = local_10 * *(float *)(iVar10 + 0xcc) - *(float *)(iVar10 + 0xc4) * local_8;
  fVar1 = *(float *)(iVar10 + 0xc4) * local_c - local_10 * *(float *)(iVar10 + 200);
  local_18 = fVar1;
  FUN_0040f340();
  if (fVar1 <= 0.01) {
    if (((fVar1 < -0.3) && (local_4c = fVar1 * 0.5 + 1.0, *(float *)(iVar10 + 0xcc) < 0.7)) &&
       ((*(uint *)(iVar10 + 8) & 0x80010) != 0)) {
      fVar1 = *(float *)(iVar10 + 0xcc) - 0.2;
      if (fVar1 < 0.0) {
        fVar1 = 0.0;
      }
      local_4c = (fVar1 + fVar1 + 0.05) * local_4c;
    }
  }
  else {
    local_4c = 1.0 - fVar1 * 0.8;
    if (*(float *)(iVar10 + 0xcc) < 0.6) {
      if ((*(uint *)(iVar10 + 8) & 0x10) == 0) {
        if ((*(uint *)(iVar10 + 8) & 0x80000) != 0) {
          fVar1 = *(float *)(iVar10 + 0xcc) - 0.3;
          if (fVar1 < 0.0) {
            fVar1 = 0.0;
          }
          local_4c = (fVar1 * 3.3333333 + 0.05) * local_4c;
        }
      }
      else {
        fVar1 = *(float *)(iVar10 + 0xcc) - 0.3;
        if (fVar1 < 0.0) {
          fVar1 = 0.0;
        }
        local_4c = fVar1 * 3.3333333 * local_4c;
      }
    }
  }
  if (*(float *)(param_1 + 0x2b4) <= 0.0001) {
    if (*(float *)(param_1 + 0x2b4) < -0.0001) {
      fVar1 = *(float *)(param_1 + 0x2b4) * 0.5 + 0.7;
      if (fVar1 < 0.0) {
        fVar1 = 0.0;
      }
      local_4c = fVar1 * local_4c;
    }
  }
  else {
    local_4c = (1.0 - *(float *)(param_1 + 0x2b4) * 0.2) * local_4c;
  }
  local_4c = local_4c * local_44 * local_40 * *(float *)(param_1 + 0x5f4c);
  if (fStack_24 < -0.1) {
    local_4c = local_4c * 0.9;
    local_48 = local_48 * 0.9;
  }
  fVar11 = (float10)FUN_00623ff0();
  fVar1 = (float)fVar11;
  if (0.0 < fVar1) {
    local_28 = (1.0 / fVar1) * local_28;
    fStack_24 = (1.0 / fVar1) * fStack_24;
  }
  if (local_48 < fVar1) {
    fVar1 = local_48;
  }
  if (local_4c < fVar1) {
    fVar1 = local_4c;
  }
  piVar7 = (int *)0x0;
  if ((-1 < iVar2) && (-1 < *(int *)(param_1 + 0x7d4 + iVar2 * 8))) {
    piVar7 = (int *)(param_1 + 0x7d4 + iVar2 * 8);
  }
  iVar10 = -1;
  if ((((piVar7 != (int *)0x0) && (iVar10 = *piVar7, -1 < iVar10)) &&
      (*(int *)(param_1 + 0x844 + iVar2 * 4) != 0)) &&
     ((*(uint *)(iVar10 * 0xc38 + 0xbd0 + iVar5) & 0x20000000) != 0)) {
    iVar10 = iVar10 + 1;
  }
  local_40 = *(float *)(param_1 + 0x860);
  if (-1 < iVar10) {
    local_40 = *(float *)(iVar10 * 0xc38 + iVar5 + 0xc0c) * 2.5 *
               (float)*(int *)(iVar10 * 0xc38 + 0xc10 + iVar5) * 0.01 + local_40;
  }
  if (DAT_00a6f278 == 0) {
    iVar10 = *(int *)(DAT_008b82a0 + 0x140f0) + *(int *)(param_1 + 0x298) * 0xfc8;
    local_44 = (float)(*(uint *)(iVar10 + 0x28c) >> 4 & 0xf);
    if ((int)DAT_02da61b8 < (int)local_44) {
      local_44 = (float)DAT_02da61b8;
    }
    fVar3 = ((70.0 / (local_40 + 70.0)) *
             ((float)(int)local_44 * 3.0 + 25.0 + (float)*(int *)(iVar10 + 0x274) * 0.7) + 90.0) /
            100.0;
    local_28 = local_28 * fVar1 * 2.5;
    fStack_24 = fStack_24 * fVar1 * 2.5;
    *param_2 = fVar3 * local_28;
    param_2[1] = fVar3 * fStack_24;
  }
  else {
    iVar10 = *(int *)(param_1 + 0x298) * 0xfc8 + *(int *)(DAT_008b82a0 + 0x140f0);
    local_44 = (float)(*(uint *)(iVar10 + 0x28c) >> 4 & 0xf);
    if ((int)DAT_02da61b8 < (int)local_44) {
      local_44 = (float)DAT_02da61b8;
    }
    fVar3 = ((30.0 / (local_40 + 30.0)) *
             ((float)(int)local_44 * 6.0 + 25.0 + (float)*(int *)(iVar10 + 0x274)) + 90.0) / 100.0;
    local_28 = local_28 * fVar1 * 2.5;
    fStack_24 = fStack_24 * fVar1 * 2.5;
    *param_2 = fVar3 * local_28;
    param_2[1] = fVar3 * fStack_24;
  }
  uVar9 = *(uint *)(param_1 + 0x61d4);
  fVar1 = *param_2 * 0.95;
  *param_2 = fVar1;
  if (((uVar9 & 0x100) != 0) && (5.0625 < param_2[1] * param_2[1] + fVar1 * fVar1)) {
    fVar11 = (float10)FUN_00623ff0();
    *param_2 = (2.25 / (float)fVar11) * *param_2;
    param_2[1] = (2.25 / (float)fVar11) * param_2[1];
    return param_2;
  }
  return param_2;
}

