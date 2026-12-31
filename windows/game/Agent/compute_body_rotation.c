// Agent::compute_body_rotation(float)  Windows 0x4b19d0

void __thiscall FUN_004b19d0(int param_1,float param_2)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int *piVar8;
  float10 fVar9;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float fStack_8;
  undefined4 uStack_4;
  
  local_10 = 0.0;
  local_c = 1.0;
  local_14 = *(float *)(param_1 + 0x61b4) + *(float *)(param_1 + 0x74);
  FUN_0049f420(local_14);
  local_1c = 0.0;
  local_18 = 1.0;
  local_14 = *(float *)(param_1 + 0x70) + *(float *)(param_1 + 0x20);
  FUN_0049f420(local_14);
  fVar1 = local_1c * local_c;
  local_c = local_10 * local_1c + local_c * local_18;
  local_10 = local_10 * local_18 - fVar1;
  FUN_00433480();
  fVar9 = (float10)FUN_00629b1a();
  local_1c = (float)fVar9;
  fVar9 = (float10)local_1c;
  local_14 = local_1c;
  if ((fVar9 < (float10)*(float *)(param_1 + 0x619c)) ||
     ((float10)*(float *)(param_1 + 0x61a0) <= fVar9)) {
    fVar9 = (float10)FUN_0049e6e0(&local_1c,(float *)(param_1 + 0x619c),param_1 + 0x61a0);
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  iVar2 = *(int *)(param_1 + 0x6e4);
  fStack_28 = (float)fVar9;
  iVar7 = -1;
  if ((iVar2 == 0x109) || (iVar2 == 0x10a)) {
    iVar7 = 3;
  }
  else if ((((iVar2 == 0x113) || (iVar2 == 0x114)) || (iVar2 == 0x11d)) || (iVar2 == 0x11e)) {
    iVar7 = 2;
  }
  else if (((iVar2 == 0x10e) || (iVar2 == 0x10f)) || ((iVar2 == 0x118 || (iVar2 == 0x119)))) {
    iVar7 = 1;
  }
  else if (((iVar2 == 0xf5) || (iVar2 == 0xf6)) ||
          (((iVar2 == 0xf0 || (((iVar2 == 0xf1 || (iVar2 == 0xfa)) || (iVar2 == 0xfb)))) ||
           ((iVar2 == 0x84 || (iVar2 == 0x85)))))) {
    iVar7 = 0;
  }
  uVar3 = *(uint *)(param_1 + 0x114);
  if (((-1 < (int)uVar3) && ((int)uVar3 < *(int *)(DAT_008b829c + 8))) &&
     ((*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar3 >> 4) * 4) + 4 +
               (uVar3 & 0xf) * 0x6200) != 0 && (iVar7 != -1)))) {
    local_14 = -0.1;
    fStack_24 = -0.5;
    fStack_20 = 0.3;
    if (iVar7 == 2) {
      fStack_24 = -1.16;
      fStack_20 = 1.5;
    }
    else if (iVar7 == 1) {
      fStack_24 = -1.1;
      fStack_20 = 1.0;
    }
    else if (iVar7 == 3) {
      fStack_24 = -0.2;
      fStack_20 = 0.8;
      local_14 = 10.0;
    }
    else if (iVar7 == 0) {
      fStack_24 = -0.0;
      fStack_20 = 0.6;
    }
    fStack_8 = *(float *)(param_1 + 0x61c0);
    local_c = *(float *)(param_1 + 0x61bc);
    local_10 = *(float *)(param_1 + 0x78) + fStack_8;
    uStack_4 = *(undefined4 *)(param_1 + 0x61c4);
    fVar9 = (float10)FUN_00629bf0();
    local_10 = (float)fVar9;
    if (local_10 < local_14) {
      iVar7 = (uVar3 & 0xf) * 0x6200 + *(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar3 >> 4) * 4);
      fStack_24 = fStack_24 + *(float *)(iVar7 + 0x2a4);
      if ((fStack_24 < fStack_28) &&
         (fStack_20 = fStack_20 + *(float *)(iVar7 + 0x2a4), fStack_28 < fStack_20)) {
        if (fStack_28 <= 0.0) {
          bVar5 = false;
          fStack_28 = fStack_24;
        }
        else {
          bVar5 = false;
          fStack_28 = fStack_20;
        }
      }
    }
  }
  if (((*(int *)(param_1 + 0x6e4) == 0x84) || (*(int *)(param_1 + 0x6e4) == 0x85)) || (!bVar5)) {
    *(undefined1 *)(param_1 + 0x5f94) = 1;
  }
  else if (*(char *)(param_1 + 0x5f94) == '\0') {
    *(float *)(param_1 + 0x5f90) = fStack_28;
    goto LAB_004b1edd;
  }
  iVar7 = *(int *)(param_1 + 0x830);
  piVar8 = (int *)0x0;
  if ((-1 < iVar7) && (-1 < *(int *)(param_1 + 0x7d4 + iVar7 * 8))) {
    piVar8 = (int *)(param_1 + 0x7d4 + iVar7 * 8);
  }
  if (((iVar2 == 0x114) || (iVar2 == 0x10f)) || ((iVar2 == 0x11e || (iVar2 == 0x119)))) {
    fVar1 = 0.0;
  }
  else if ((((iVar2 == 0x10a) || (iVar2 == 0xf6)) || (iVar2 == 0xfb)) || (iVar2 == 0xf1)) {
    fVar1 = 5.0;
  }
  else {
    cVar6 = FUN_004a1600(param_1 + 0x6e4);
    if (cVar6 == '\0') {
      if (((piVar8 == (int *)0x0) || (*piVar8 < 0)) || (cVar6 = FUN_00490d70(), cVar6 == '\0')) {
        fVar1 = 12.0;
      }
      else {
        fVar1 = 8.0;
      }
    }
    else {
      fVar1 = 4.0;
    }
  }
  fVar4 = param_2 * fVar1 * 0.4;
  param_2 = fVar1 * 1.6 * param_2;
  if (1.0 < param_2) {
    param_2 = 1.0;
  }
  param_2 = (fStack_28 - *(float *)(param_1 + 0x5f90)) * param_2;
  if (-fVar4 <= param_2) {
    if (param_2 < fVar4) goto LAB_004b1e7b;
  }
  else {
    param_2 = -fVar4;
LAB_004b1e7b:
    fVar4 = param_2;
  }
  fVar4 = *(float *)(param_1 + 0x5f90) + fVar4;
  *(float *)(param_1 + 0x5f90) = fVar4;
  if ((*(char *)(param_1 + 0x5f94) != '\0') && (ABS(local_1c - fVar4) < 0.01)) {
    *(undefined1 *)(param_1 + 0x5f94) = 0;
  }
LAB_004b1edd:
  fVar1 = *(float *)(param_1 + 0x5f90);
  while (3.1415927 < fVar1) {
    *(float *)(param_1 + 0x5f90) = *(float *)(param_1 + 0x5f90) - 6.2831855;
    fVar1 = *(float *)(param_1 + 0x5f90);
  }
  fVar1 = *(float *)(param_1 + 0x5f90);
  while (fVar1 < -3.1415927) {
    *(float *)(param_1 + 0x5f90) = *(float *)(param_1 + 0x5f90) + 6.2831855;
    fVar1 = *(float *)(param_1 + 0x5f90);
  }
  return;
}

