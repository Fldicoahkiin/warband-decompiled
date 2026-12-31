// _hkSimplexSolverSolve  Windows 0x7ae840

void FUN_007ae840(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 *puVar4;
  int iVar5;
  float *pfVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  float local_80;
  int local_7c;
  float local_78;
  int local_74;
  int local_50 [6];
  int local_38;
  int local_20;
  float local_1c;
  float *local_18;
  float *local_14;
  
  local_1c = 0.0;
  local_78 = param_1[0x10];
  iVar5 = 0;
  local_20 = 0;
  param_2[4] = param_1[4];
  local_18 = param_1;
  local_14 = param_2;
  param_2[5] = param_1[5];
  param_2[6] = param_1[6];
  param_2[7] = param_1[7];
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  param_2[3] = param_1[3];
  if (0 < (int)param_1[0x13]) {
    iVar8 = 0;
    do {
      fVar1 = param_2[9];
      *(undefined4 *)((int)fVar1 + 4 + iVar8) = 0;
      puVar4 = (undefined1 *)((int)fVar1 + iVar8);
      iVar5 = iVar5 + 1;
      *(undefined4 *)(puVar4 + 8) = 0;
      puVar4[1] = 0;
      *puVar4 = 0;
      *(undefined4 *)(puVar4 + 0xc) = 0;
      iVar8 = iVar8 + 0x10;
    } while (iVar5 < (int)param_1[0x13]);
  }
  if (0.0 <= local_78) {
    do {
      iVar5 = local_20;
      iVar8 = 0;
      local_7c = -1;
      fVar1 = local_78;
      if (0 < (int)param_1[0x13]) {
        iVar9 = 0;
        local_74 = 0;
        do {
          if ((((local_20 < 1) || (local_50[0] != iVar8)) &&
              ((local_20 < 2 || (local_50[3] != iVar8)))) &&
             (((local_20 < 3 || (local_38 != iVar8)) &&
              (*(int *)((int)param_2[9] + 0xc + iVar9) == 0)))) {
            pfVar6 = (float *)((int)param_1[0x12] + local_74);
            fVar3 = -(pfVar6[2] * (param_2[6] - pfVar6[6]) +
                     *pfVar6 * (param_2[4] - pfVar6[4]) + (param_2[5] - pfVar6[5]) * pfVar6[1]);
            if (NAN(fVar3) || fVar3 < 0.0 == (fVar3 == 0.0)) {
              fVar2 = -local_1c;
              local_80 = pfVar6[2] * (fVar2 * pfVar6[6] + param_2[2]) +
                         (pfVar6[5] * fVar2 + param_2[1]) * pfVar6[1] +
                         *pfVar6 * (*param_2 + fVar2 * pfVar6[4]) + pfVar6[3];
              if (local_80 <= 1.1920929e-07) {
                local_80 = 0.0;
              }
              local_80 = *(float *)((int)local_14[9] + 8 + iVar9) + local_80;
              if (local_80 < fVar3 * fVar1) {
                fVar1 = local_80 / fVar3;
                local_7c = iVar8;
              }
            }
          }
          local_74 = local_74 + 0x40;
          iVar8 = iVar8 + 1;
          iVar9 = iVar9 + 0x10;
        } while (iVar8 < (int)param_1[0x13]);
      }
      if (0.0001 < fVar1) {
        local_1c = fVar1 + local_1c;
        local_78 = local_78 - fVar1;
        *param_2 = param_2[4] * fVar1 + *param_2;
        param_2[1] = param_2[5] * fVar1 + param_2[1];
        param_2[2] = param_2[6] * fVar1 + param_2[2];
        param_2[3] = param_2[7] * fVar1 + param_2[3];
        if (0 < local_20) {
          piVar7 = local_50 + 2;
          iVar8 = local_20;
          do {
            puVar4 = (undefined1 *)*piVar7;
            piVar7 = piVar7 + 3;
            iVar8 = iVar8 + -1;
            *(float *)(puVar4 + 4) = *(float *)(puVar4 + 4) + fVar1;
            *puVar4 = 1;
          } while (iVar8 != 0);
        }
        param_2[8] = local_1c;
        if (local_18[0x11] < local_1c) {
          return;
        }
      }
      if (local_7c < 0) {
        param_2[8] = param_1[0x10];
        return;
      }
      iVar8 = local_20 * 3;
      iVar9 = local_20 * 3;
      local_20 = local_20 + 1;
      local_50[iVar9 + 1] = local_7c * 0x40 + (int)param_1[0x12];
      iVar9 = local_7c * 0x10 + (int)param_2[9];
      fVar1 = *(float *)(local_7c * 0x10 + 8 + (int)param_2[9]) + 1.1920929e-07;
      local_50[iVar5 * 3 + 2] = iVar9;
      *(float *)(iVar9 + 8) = fVar1 + fVar1;
      local_50[iVar8] = local_7c;
      FUN_007ae3d0(local_50);
    } while (0.0 <= local_78);
    return;
  }
  return;
}

