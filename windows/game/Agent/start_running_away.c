// Agent::start_running_away(rglVec3 const&)  Windows 0x4be6e0

void __thiscall FUN_004be6e0(int param_1,float *param_2)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  uint local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  float *local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  undefined4 local_4;
  
  pfVar3 = param_2;
  if (((*param_2 != 0.0) || (param_2[1] != 0.0)) || (param_2[2] != 0.0)) {
    *(undefined4 *)(param_1 + 0x8ec) = 0xf;
    param_2 = (float *)0x0;
    *(undefined4 *)(param_1 + 0x60f0) = 1;
    *(float *)(param_1 + 0x59a0) = *pfVar3;
    *(float *)(param_1 + 0x59a4) = pfVar3[1];
    *(float *)(param_1 + 0x59a8) = pfVar3[2];
    *(float *)(param_1 + 0x59ac) = pfVar3[3];
    FUN_004b6f50(pfVar3,&param_2);
    *(undefined4 *)(param_1 + 0x598c) = 1;
    goto LAB_004beb13;
  }
  if (*(int *)(param_1 + 8) == *(int *)(DAT_008b829c + 0x94)) {
    return;
  }
  if (*(int *)(param_1 + 0x8ec) == 0xf) {
    return;
  }
  *(undefined4 *)(param_1 + 0x8ec) = 0xf;
  *(undefined4 *)(param_1 + 0x60f0) = 1;
  iVar2 = DAT_008b829c;
  piVar1 = (int *)(DAT_008b829c + 4);
  local_20 = 0.0;
  local_1c = 0;
  local_18 = (float *)0x0;
  local_14 = 0;
  local_28 = FUN_0040f7b0(piVar1);
  if ((int)local_28 < *piVar1) {
    do {
      iVar7 = (local_28 & 0xf) * 0x6200 + *(int *)(*(int *)(iVar2 + 0x20) + (local_28 >> 4) * 4);
      local_10 = *(float *)(iVar7 + 0x40) - *(float *)(param_1 + 0x40);
      local_c = *(float *)(iVar7 + 0x44) - *(float *)(param_1 + 0x44);
      local_8 = *(float *)(iVar7 + 0x48) - *(float *)(param_1 + 0x48);
      param_2 = (float *)(local_8 * local_8 + local_10 * local_10 + local_c * local_c);
      fVar10 = (float10)FUN_00623ff0();
      param_2 = (float *)(float)fVar10;
      if (-1 < *(int *)(iVar7 + 0x114)) {
        param_2 = (float *)((float)param_2 * 0.5);
      }
      if (-1 < *(int *)(param_1 + 0x114)) {
        param_2 = (float *)((float)param_2 + (float)param_2);
      }
      if (((*(int *)(iVar7 + 0x28) == 0) && (cVar6 = FUN_004adcc0(iVar7), cVar6 != '\0')) &&
         ((*(int *)(iVar7 + 0x30) == 1 && ((float)param_2 < 80.0)))) {
        if ((float)param_2 <= 40.0) {
          param_2 = (float *)0x3f800000;
        }
        else {
          param_2 = (float *)(1.0 - ((float)param_2 - 40.0) / 40.0);
        }
        local_24 = ABS(*(float *)(iVar7 + 0x44) - *(float *)(param_1 + 0x44));
        if (local_24 < ABS(*(float *)(iVar7 + 0x40) - *(float *)(param_1 + 0x40))) {
          if (*(float *)(param_1 + 0x40) < *(float *)(iVar7 + 0x40)) {
            local_14 = FUN_00624870();
          }
          else {
            local_18 = (float *)FUN_00624870();
          }
        }
        else if (*(float *)(param_1 + 0x44) < *(float *)(iVar7 + 0x44)) {
          local_1c = FUN_00624870();
        }
        else {
          local_20 = (float)FUN_00624870();
        }
      }
      FUN_0040f770(&local_28);
    } while ((int)local_28 < *piVar1);
  }
  iVar7 = FUN_00624870();
  iVar8 = FUN_00624870();
  local_18 = (float *)FUN_00624870();
  iVar9 = FUN_00624870();
  if (((iVar7 < iVar8) || (iVar7 < (int)local_18)) || (iVar7 < iVar9)) {
    if ((iVar8 < (int)local_18) || (iVar8 < iVar9)) {
      if ((int)local_18 < iVar9) {
        local_10 = *(float *)(iVar2 + 0xc5cc);
        local_c = *(float *)(param_1 + 0x44);
        goto LAB_004bea87;
      }
      local_10 = *(float *)(iVar2 + 0xc5c4);
      local_c = *(float *)(param_1 + 0x44);
      local_8 = *(float *)(param_1 + 0x48);
    }
    else {
      local_10 = *(float *)(param_1 + 0x40);
      local_c = *(float *)(iVar2 + 0xc5d0);
      local_8 = *(float *)(param_1 + 0x48);
    }
  }
  else {
    local_10 = *(float *)(param_1 + 0x40);
    local_c = *(float *)(iVar2 + 0xc5c8);
LAB_004bea87:
    local_8 = *(float *)(param_1 + 0x48);
  }
  fVar5 = local_c;
  fVar4 = local_10;
  local_14 = local_4;
  local_1c = local_c;
  local_20 = local_10;
  local_18 = (float *)local_8;
  FUN_0042a180(&local_20,(float *)&param_2,(int *)&local_24);
  pfVar3 = param_2;
  local_18 = param_2;
  *(float *)(param_1 + 0x59a0) = fVar4;
  param_2 = (float *)0x0;
  *(float *)(param_1 + 0x59a4) = fVar5;
  *(float **)(param_1 + 0x59a8) = pfVar3;
  *(undefined4 *)(param_1 + 0x59ac) = local_14;
  FUN_004b6f50(&local_20,&param_2);
  *(undefined4 *)(param_1 + 0x598c) = 1;
LAB_004beb13:
  *(float *)(param_1 + 700) = *(float *)(param_1 + 700) * 1.333;
  *(float *)(param_1 + 0x2c0) = *(float *)(param_1 + 0x2c0) * 1.333;
  *(uint *)(param_1 + 0x5988) = *(uint *)(param_1 + 0x5988) | 0x20;
  return;
}

