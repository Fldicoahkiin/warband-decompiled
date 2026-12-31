// FUN_007701c0  Windows 0x7701c0

void FUN_007701c0(undefined1 *param_1,undefined4 *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  float local_48;
  float local_44;
  int local_40;
  float local_3c;
  int local_38;
  uint local_34;
  float local_28 [4];
  float local_18;
  float local_14;
  
  local_3c = 0.0;
  iVar7 = 3;
  do {
    iVar6 = iVar7;
    fVar9 = (float10)FUN_00623ff0();
    if (local_3c < (float)fVar9) {
      local_3c = (float)fVar9;
    }
    iVar7 = iVar6 + -1;
  } while (iVar7 != 0);
  if (local_3c != 0.0) {
    iVar6 = iVar6 + 2;
    pfVar5 = (float *)(param_2 + 8);
    do {
      iVar6 = iVar6 + -1;
      pfVar5[-8] = pfVar5[-8] / local_3c;
      pfVar5[-4] = pfVar5[-4] / local_3c;
      *pfVar5 = *pfVar5 / local_3c;
      pfVar5 = pfVar5 + 1;
    } while (iVar6 != 0);
  }
  local_28[3] = (float)*param_2;
  if ((float)param_2[8] == 0.0) {
    local_18 = (float)param_2[5];
    local_14 = (float)param_2[10];
    local_28[0] = (float)param_2[4];
    local_28[1] = (float)param_2[9];
    local_28[2] = 0.0;
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    fVar1 = 1.0;
    *param_2 = 0x3f800000;
    param_2[5] = 0x3f800000;
  }
  else {
    local_28[2] = 0.0;
    fVar9 = (float10)FUN_00623ff0();
    local_28[0] = (float)fVar9;
    fVar1 = (float)param_2[4] / local_28[0];
    fVar2 = (float)param_2[8] / local_28[0];
    fVar3 = (fVar1 + fVar1) * (float)param_2[9] + fVar2 * ((float)param_2[10] - (float)param_2[5]);
    fVar4 = fVar3 * fVar2;
    local_18 = (float)param_2[5] + fVar4;
    local_14 = (float)param_2[10] - fVar4;
    local_28[1] = (float)param_2[9] - fVar1 * fVar3;
    *param_2 = 0x3f800000;
    param_2[4] = 0;
    param_2[8] = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[5] = fVar1;
    param_2[9] = fVar2;
    param_2[6] = fVar2;
    fVar1 = -fVar1;
  }
  param_2[10] = fVar1;
  local_40 = 0;
  local_34 = 2;
  do {
    local_38 = 0;
    if (0 < param_3) {
      do {
        iVar7 = local_40;
        if (3 < (int)local_34) {
          do {
            if (ABS(local_28[iVar7]) < 1e-06) goto LAB_0077044c;
            if (ABS(local_28[iVar7 + 1]) < 1e-06) {
              iVar7 = iVar7 + 1;
              goto LAB_0077044c;
            }
            if (ABS(local_28[iVar7 + 2]) < 1e-06) {
              iVar7 = iVar7 + 2;
              goto LAB_0077044c;
            }
            if (ABS(local_28[iVar7 + 3]) < 1e-06) {
              iVar7 = iVar7 + 3;
              goto LAB_0077044c;
            }
            iVar7 = iVar7 + 4;
          } while (iVar7 < -1);
        }
        for (; (iVar7 < 2 && (1e-06 <= ABS(local_28[iVar7]))); iVar7 = iVar7 + 1) {
        }
LAB_0077044c:
        if (iVar7 == local_40) break;
        fVar1 = (local_28[local_40 + 4] - local_28[local_40 + 3]) /
                (local_28[local_40] + local_28[local_40]);
        fVar9 = (float10)FUN_00623ff0();
        if (0.0 <= fVar1) {
          fVar1 = (float)fVar9 + fVar1;
        }
        else {
          fVar1 = fVar1 - (float)fVar9;
        }
        iVar6 = iVar7 + -1;
        local_48 = (local_28[iVar7 + 3] - local_28[local_40 + 3]) + local_28[local_40] / fVar1;
        local_3c = 0.0;
        if (local_40 <= iVar6) {
          local_44 = 1.0;
          fVar1 = 1.0;
          pfVar5 = (float *)(param_2 + iVar6 * 4 + 5);
          do {
            fVar2 = local_28[iVar6] * local_44;
            fVar3 = fVar1 * local_28[iVar6];
            if (ABS(fVar2) <= ABS(local_48)) {
              fVar9 = (float10)FUN_00623ff0();
              local_44 = (-1.0 / (float)fVar9) * (-fVar2 / local_48);
              fVar1 = -(-1.0 / (float)fVar9);
              local_28[iVar6 + 1] = local_48 / fVar1;
            }
            else {
              fVar9 = (float10)FUN_00623ff0();
              fVar1 = (-1.0 / (float)fVar9) * (-local_48 / fVar2);
              local_44 = -(-1.0 / (float)fVar9);
              local_28[iVar6 + 1] = fVar2 / local_44;
            }
            iVar8 = iVar6 + -1;
            fVar4 = local_28[iVar6 + 4] - local_3c;
            fVar2 = (fVar3 + fVar3) * fVar1 + local_44 * (local_28[iVar6 + 3] - fVar4);
            local_3c = fVar2 * local_44;
            local_28[iVar6 + 4] = local_3c + fVar4;
            local_48 = fVar2 * fVar1 - fVar3;
            fVar2 = pfVar5[-1];
            pfVar5[-1] = pfVar5[-5] * local_44 + fVar2 * fVar1;
            pfVar5[-5] = pfVar5[-5] * fVar1 - local_44 * fVar2;
            fVar2 = *pfVar5;
            *pfVar5 = pfVar5[-4] * local_44 + fVar2 * fVar1;
            pfVar5[-4] = pfVar5[-4] * fVar1 - local_44 * fVar2;
            fVar2 = pfVar5[1];
            pfVar5[1] = pfVar5[-3] * local_44 + fVar2 * fVar1;
            pfVar5[-3] = pfVar5[-3] * fVar1 - local_44 * fVar2;
            pfVar5 = pfVar5 + -4;
            iVar6 = iVar8;
          } while (local_40 <= iVar8);
        }
        local_28[local_40 + 3] = local_28[local_40 + 3] - local_3c;
        local_28[local_40] = local_48;
        local_38 = local_38 + 1;
        local_28[iVar7] = 0.0;
      } while (local_38 < param_3);
    }
    if (local_38 == param_3) {
      *param_1 = 0;
      return;
    }
    local_34 = local_34 - 1;
    local_40 = local_40 + 1;
    if (0x7fffffff < local_34) {
      *param_1 = 1;
      return;
    }
  } while( true );
}

