// FUN_00738580  Windows 0x738580

void __thiscall FUN_00738580(int *param_1,int *param_2,float *param_3)

{
  float fVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float10 fVar7;
  int local_80;
  int local_7c;
  float local_70 [5];
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_7c = param_2[4];
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  if (0 < local_7c) {
    local_80 = 0;
    do {
      piVar2 = (int *)(param_2[3] + local_80);
      iVar6 = *param_2;
      local_40 = *param_3 + *(float *)(*piVar2 * 0x10 + iVar6);
      iVar4 = *piVar2 * 0x10 + iVar6;
      pfVar5 = (float *)(piVar2[1] * 0x10 + iVar6);
      local_3c = *(float *)(iVar4 + 4) + param_3[1];
      pfVar3 = (float *)(piVar2[2] * 0x10 + iVar6);
      local_38 = *(float *)(iVar4 + 8) + param_3[2];
      local_34 = *(float *)(iVar4 + 0xc) + param_3[3];
      local_30 = *pfVar5 + *param_3;
      local_2c = pfVar5[1] + param_3[1];
      local_28 = pfVar5[2] + param_3[2];
      local_24 = pfVar5[3] + param_3[3];
      local_20 = *pfVar3 + *param_3;
      local_1c = pfVar3[1] + param_3[1];
      local_18 = pfVar3[2] + param_3[2];
      local_14 = pfVar3[3] + param_3[3];
      local_50 = local_30 - local_40;
      local_4c = local_2c - local_3c;
      local_48 = local_28 - local_38;
      local_70[4] = local_20 - local_40;
      local_5c = local_1c - local_3c;
      local_58 = local_18 - local_38;
      local_70[0] = local_4c * local_58 - local_48 * local_5c;
      local_70[1] = local_70[4] * local_48 - local_50 * local_58;
      local_70[2] = local_5c * local_50 - local_4c * local_70[4];
      local_70[3] = 0.0;
      fVar7 = (float10)FUN_00623ff0();
      if (0.0 < (float)fVar7) {
        local_70[3] = 1.0 / (float)fVar7;
        local_70[0] = local_70[3] * local_70[0];
        local_70[1] = local_70[1] * local_70[3];
        local_70[2] = local_70[2] * local_70[3];
        local_70[3] = local_70[3] * 0.0;
        if ((ABS(local_70[0]) <= ABS(local_70[1])) || (ABS(local_70[0]) <= ABS(local_70[2]))) {
          iVar6 = 1;
          if (ABS(local_70[1]) <= ABS(local_70[2])) {
            iVar6 = 2;
          }
          param_1[2] = iVar6;
        }
        else {
          param_1[2] = 0;
        }
        iVar6 = (param_1[2] + 1) % 3;
        *param_1 = iVar6;
        param_1[1] = (iVar6 + 1) % 3;
        FUN_00737390(&local_40,local_70);
        iVar6 = *param_1;
        if (iVar6 == 0) {
          fVar1 = (float)param_1[0xd];
        }
        else if (param_1[1] == 0) {
          fVar1 = (float)param_1[0xe];
        }
        else {
          fVar1 = (float)param_1[0xf];
        }
        param_1[0x19] = (int)(local_70[0] * fVar1 + (float)param_1[0x19]);
        param_1[iVar6 + 0x1a] =
             (int)(local_70[iVar6] * (float)param_1[0x10] + (float)param_1[iVar6 + 0x1a]);
        iVar6 = param_1[1];
        param_1[iVar6 + 0x1a] =
             (int)(local_70[iVar6] * (float)param_1[0x11] + (float)param_1[iVar6 + 0x1a]);
        iVar6 = param_1[2];
        param_1[iVar6 + 0x1a] =
             (int)(local_70[iVar6] * (float)param_1[0x12] + (float)param_1[iVar6 + 0x1a]);
        iVar6 = *param_1;
        param_1[iVar6 + 0x1d] =
             (int)(local_70[iVar6] * (float)param_1[0x13] + (float)param_1[iVar6 + 0x1d]);
        iVar6 = param_1[1];
        param_1[iVar6 + 0x1d] =
             (int)(local_70[iVar6] * (float)param_1[0x14] + (float)param_1[iVar6 + 0x1d]);
        iVar6 = param_1[2];
        param_1[iVar6 + 0x1d] =
             (int)(local_70[iVar6] * (float)param_1[0x15] + (float)param_1[iVar6 + 0x1d]);
        iVar6 = *param_1;
        param_1[iVar6 + 0x20] =
             (int)(local_70[iVar6] * (float)param_1[0x16] + (float)param_1[iVar6 + 0x20]);
        iVar6 = param_1[1];
        param_1[iVar6 + 0x20] =
             (int)(local_70[iVar6] * (float)param_1[0x17] + (float)param_1[iVar6 + 0x20]);
        iVar6 = param_1[2];
        param_1[iVar6 + 0x20] =
             (int)(local_70[iVar6] * (float)param_1[0x18] + (float)param_1[iVar6 + 0x20]);
      }
      local_80 = local_80 + 0xc;
      local_7c = local_7c + -1;
    } while (local_7c != 0);
  }
  param_1[0x1a] = (int)((float)param_1[0x1a] * 0.5);
  param_1[0x1b] = (int)((float)param_1[0x1b] * 0.5);
  param_1[0x1c] = (int)((float)param_1[0x1c] * 0.5);
  param_1[0x1d] = (int)((float)param_1[0x1d] / 3.0);
  param_1[0x1e] = (int)((float)param_1[0x1e] / 3.0);
  param_1[0x1f] = (int)((float)param_1[0x1f] / 3.0);
  param_1[0x20] = (int)((float)param_1[0x20] * 0.5);
  param_1[0x21] = (int)((float)param_1[0x21] * 0.5);
  param_1[0x22] = (int)((float)param_1[0x22] * 0.5);
  return;
}

