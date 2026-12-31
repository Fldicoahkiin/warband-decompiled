// FUN_00653670  Windows 0x653670

void FUN_00653670(float *param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float *unaff_ESI;
  uint uVar4;
  float10 fVar5;
  int local_2c [3];
  float local_20 [7];
  
  if (*unaff_ESI + unaff_ESI[5] + unaff_ESI[10] <= 0.0) {
    local_2c[0] = 1;
    local_2c[1] = 2;
    local_2c[2] = 0;
    uVar4 = (uint)(*unaff_ESI < unaff_ESI[5]);
    if (unaff_ESI[uVar4 * 5] < unaff_ESI[10]) {
      uVar4 = 2;
    }
    iVar1 = local_2c[uVar4];
    fVar5 = (float10)FUN_00623ff0();
    iVar2 = local_2c[iVar1];
    fVar3 = 0.5 / (float)fVar5;
    local_20[uVar4] = (float)fVar5 * 0.5;
    local_20[3] = fVar3 * (unaff_ESI[iVar2 + iVar1 * 4] - unaff_ESI[iVar1 + iVar2 * 4]);
    local_20[iVar1] = (unaff_ESI[uVar4 + iVar1 * 4] + unaff_ESI[iVar1 + uVar4 * 4]) * fVar3;
    local_20[iVar2] = (unaff_ESI[uVar4 + iVar2 * 4] + unaff_ESI[iVar2 + uVar4 * 4]) * fVar3;
  }
  else {
    fVar5 = (float10)FUN_00623ff0();
    local_20[2] = 0.5 / (float)fVar5;
    local_20[0] = local_20[2] * (unaff_ESI[6] - unaff_ESI[9]);
    local_20[1] = (unaff_ESI[8] - unaff_ESI[2]) * local_20[2];
    local_20[2] = (unaff_ESI[1] - unaff_ESI[4]) * local_20[2];
    local_20[3] = (float)fVar5 * 0.5;
  }
  *param_1 = local_20[0];
  param_1[1] = local_20[1];
  param_1[2] = local_20[2];
  param_1[3] = local_20[3];
  return;
}

