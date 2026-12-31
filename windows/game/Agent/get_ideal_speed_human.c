// Agent::get_ideal_speed_human() const  Windows 0x4a6fd0

float * __thiscall FUN_004a6fd0(int param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  float10 fVar10;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  float fStack_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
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
  local_38 = local_44 * local_48 * local_40;
  local_48 = local_38 * *(float *)(param_1 + 0x5f4c);
  FUN_004a3260(&local_28);
  iVar5 = DAT_008b8554;
  iVar9 = *(int *)(param_1 + 0x6e4);
  local_38 = *(float *)(param_1 + 0x5f4c) * local_40 * local_44 * local_28;
  fStack_24 = *(float *)(param_1 + 0x5f4c) * local_40 * local_44 * fStack_24;
  if ((iVar9 == 0xb2) && (0.5 < *(float *)(param_1 + 0x700))) {
    fStack_24 = fStack_24 * 0.8;
  }
  iVar2 = *(int *)(param_1 + 0x830);
  piVar6 = (int *)0x0;
  if ((-1 < iVar2) && (-1 < *(int *)(param_1 + 0x7d4 + iVar2 * 8))) {
    piVar6 = (int *)(param_1 + 0x7d4 + iVar2 * 8);
  }
  iVar7 = -1;
  if ((((piVar6 != (int *)0x0) && (iVar7 = *piVar6, -1 < iVar7)) &&
      (*(int *)(param_1 + 0x844 + iVar2 * 4) != 0)) &&
     ((*(uint *)(iVar7 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x20000000) != 0)) {
    iVar7 = iVar7 + 1;
  }
  if ((((fStack_24 < 0.0) && (-1 < iVar7)) &&
      ((((uVar8 = *(uint *)(iVar7 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff, uVar8 == 8 ||
         ((uVar8 == 9 || (uVar8 == 10)))) || (uVar8 == 0x10)) || (uVar8 == 0x11)))) &&
     (((((((iVar9 == 0xb2 || (iVar9 == 0xb6)) || (iVar9 == 0xc5)) ||
         ((iVar9 == 0xc2 || (iVar9 == 0xba)))) || (iVar9 == 0xbe)) ||
       (((iVar9 == 0x1d7 || (iVar9 == 0xc0)) ||
        ((iVar9 == 0xbc || (((iVar9 == 0xbb || (iVar9 == 0xbf)) || (iVar9 == 0xc1)))))))) ||
      (iVar9 == 0xbd)))) {
    fStack_24 = fStack_24 * 0.6;
  }
  local_4c = 1.0;
  iVar9 = *(int *)(param_1 + 0x334);
  local_34 = fStack_24;
  local_30 = 0.0;
  local_28 = local_38;
  FUN_0040f340(&local_38);
  fVar1 = local_34 * *(float *)(param_1 + 0x94) + local_38 * *(float *)(param_1 + 0x84) +
          local_30 * *(float *)(param_1 + 0xa4);
  fVar4 = *(float *)(param_1 + 0xa8) * local_30 +
          *(float *)(param_1 + 0x98) * local_34 + *(float *)(param_1 + 0x88) * local_38;
  fVar3 = *(float *)(param_1 + 0x8c) * local_38 + *(float *)(param_1 + 0x9c) * local_34 +
          *(float *)(param_1 + 0xac) * local_30;
  local_10 = fVar4 * *(float *)(iVar9 + 0xcc) - fVar3 * *(float *)(iVar9 + 200);
  local_c = *(float *)(iVar9 + 0xc4) * fVar3 - fVar1 * *(float *)(iVar9 + 0xcc);
  local_8 = *(float *)(iVar9 + 200) * fVar1 - fVar4 * *(float *)(iVar9 + 0xc4);
  local_38 = local_8 * *(float *)(iVar9 + 200) - local_c * *(float *)(iVar9 + 0xcc);
  local_2c = local_14;
  local_34 = local_10 * *(float *)(iVar9 + 0xcc) - *(float *)(iVar9 + 0xc4) * local_8;
  local_30 = *(float *)(iVar9 + 0xc4) * local_c - local_10 * *(float *)(iVar9 + 200);
  local_20 = local_38;
  local_1c = local_34;
  local_18 = local_30;
  FUN_0040f340(&local_38);
  if (local_30 <= 0.01) {
    if (((local_30 < -0.3) && (local_4c = local_30 * 0.5 + 1.0, *(float *)(iVar9 + 0xcc) < 0.7)) &&
       ((*(uint *)(iVar9 + 8) & 0x80010) != 0)) {
      fVar1 = *(float *)(iVar9 + 0xcc) - 0.2;
      if (fVar1 < 0.0) {
        fVar1 = 0.0;
      }
      local_4c = (fVar1 + fVar1 + 0.05) * local_4c;
    }
  }
  else {
    local_4c = 1.0 - local_30 * 0.8;
    if (*(float *)(iVar9 + 0xcc) < 0.6) {
      if ((*(uint *)(iVar9 + 8) & 0x10) == 0) {
        if ((*(uint *)(iVar9 + 8) & 0x80000) != 0) {
          fVar1 = *(float *)(iVar9 + 0xcc) - 0.3;
          if (fVar1 < 0.0) {
            fVar1 = 0.0;
          }
          local_4c = (fVar1 * 3.3333333 + 0.05) * local_4c;
        }
      }
      else {
        fVar1 = *(float *)(iVar9 + 0xcc) - 0.3;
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
  local_38 = local_28 * local_28 + fStack_24 * fStack_24;
  fVar10 = (float10)FUN_00623ff0();
  fVar1 = (float)fVar10;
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
  piVar6 = (int *)0x0;
  if ((-1 < iVar2) && (-1 < *(int *)(param_1 + 0x7d4 + iVar2 * 8))) {
    piVar6 = (int *)(param_1 + 0x7d4 + iVar2 * 8);
  }
  iVar9 = -1;
  if ((((piVar6 != (int *)0x0) && (iVar9 = *piVar6, -1 < iVar9)) &&
      (*(int *)(param_1 + 0x844 + iVar2 * 4) != 0)) &&
     ((*(uint *)(iVar9 * 0xc38 + 0xbd0 + iVar5) & 0x20000000) != 0)) {
    iVar9 = iVar9 + 1;
  }
  local_40 = *(float *)(param_1 + 0x860);
  if (-1 < iVar9) {
    local_40 = *(float *)(iVar9 * 0xc38 + iVar5 + 0xc0c) * 2.5 *
               (float)*(int *)(iVar9 * 0xc38 + 0xc10 + iVar5) * 0.01 + local_40;
  }
  if (DAT_00a6f278 == 0) {
    iVar9 = *(int *)(DAT_008b82a0 + 0x140f0) + *(int *)(param_1 + 0x298) * 0xfc8;
    local_44 = (float)(*(uint *)(iVar9 + 0x28c) >> 4 & 0xf);
    if ((int)DAT_02da61b8 < (int)local_44) {
      local_44 = (float)DAT_02da61b8;
    }
    local_34 = ((70.0 / (local_40 + 70.0)) *
                ((float)(int)local_44 * 3.0 + 25.0 + (float)*(int *)(iVar9 + 0x274) * 0.7) + 90.0) /
               100.0;
    local_28 = local_28 * fVar1 * 2.5;
    fStack_24 = fStack_24 * fVar1 * 2.5;
    local_38 = local_34 * local_28;
    *param_2 = local_38;
    local_34 = local_34 * fStack_24;
    param_2[1] = local_34;
  }
  else {
    iVar9 = *(int *)(param_1 + 0x298) * 0xfc8 + *(int *)(DAT_008b82a0 + 0x140f0);
    local_44 = (float)(*(uint *)(iVar9 + 0x28c) >> 4 & 0xf);
    if ((int)DAT_02da61b8 < (int)local_44) {
      local_44 = (float)DAT_02da61b8;
    }
    local_34 = ((30.0 / (local_40 + 30.0)) *
                ((float)(int)local_44 * 6.0 + 25.0 + (float)*(int *)(iVar9 + 0x274)) + 90.0) / 100.0
    ;
    local_28 = local_28 * fVar1 * 2.5;
    fStack_24 = fStack_24 * fVar1 * 2.5;
    local_38 = local_34 * local_28;
    *param_2 = local_38;
    local_34 = local_34 * fStack_24;
    param_2[1] = local_34;
  }
  uVar8 = *(uint *)(param_1 + 0x61d4);
  fVar1 = *param_2 * 0.95;
  *param_2 = fVar1;
  if (((uVar8 & 0x100) != 0) && (5.0625 < param_2[1] * param_2[1] + fVar1 * fVar1)) {
    fVar10 = (float10)FUN_00623ff0();
    *param_2 = (2.25 / (float)fVar10) * *param_2;
    param_2[1] = (2.25 / (float)fVar10) * param_2[1];
    return param_2;
  }
  return param_2;
}

