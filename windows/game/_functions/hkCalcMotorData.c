// _hkCalcMotorData  Windows 0x790150

void FUN_00790150(float param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar5 = (int)param_1;
  switch(*(undefined1 *)((int)param_1 + 8)) {
  case 1:
    fVar1 = param_2[5];
    fVar2 = *(float *)((int)param_2[1] + 0xc) * fVar1 * *(float *)((int)param_1 + 0x1c);
    fVar3 = fVar1 - fVar2;
    fVar4 = *(float *)((int)param_1 + 0x20) * *(float *)((int)param_2[1] + 0xc);
    if (ABS(fVar3) <= fVar4) {
      param_1 = fVar1;
    }
    else {
      if (fVar3 <= 0.0) {
        fVar4 = -fVar4;
      }
      param_1 = fVar2 + fVar4;
    }
    fVar2 = -ABS(fVar1) - param_2[3];
    fVar1 = ABS(fVar1) - param_2[3];
    if (fVar2 <= param_1) {
      if (fVar1 < param_1) goto LAB_0079022e;
    }
    else {
      fVar1 = fVar2;
LAB_0079022e:
      param_1 = fVar1;
    }
    local_10 = (param_1 + param_2[4]) * *(float *)((int)param_2[1] + 0x10);
    local_8 = param_2[3];
    local_c = *(float *)(iVar5 + 0x10);
    local_4 = -local_c;
    param_1 = *(float *)(iVar5 + 0x14);
    local_14 = *(float *)(iVar5 + 0x18);
    goto LAB_0079035f;
  case 2:
    if (*(char *)((int)param_1 + 0x1c) == '\0') {
      local_10 = *(float *)((int)param_1 + 0x18);
    }
    else {
      local_10 = (param_2[5] + param_2[4]) * *(float *)((int)param_2[1] + 0x10);
    }
    local_8 = param_2[3];
    local_14 = *(float *)((int)param_1 + 0x14);
    param_1 = *(float *)((int)param_1 + 0x14);
    break;
  case 3:
    local_10 = 0.0;
    local_8 = param_2[5] + param_2[4];
    fVar1 = *(float *)param_2[1];
    param_1 = (1.0 / *param_2) * fVar1 * fVar1 * *(float *)((int)param_1 + 0x14);
    if (0.0 <= param_1) {
      if (1.0 < param_1) {
        param_1 = 1.0;
      }
    }
    else {
      param_1 = 0.0;
    }
    local_14 = *(float *)(iVar5 + 0x18) * fVar1 * (1.0 / *param_2);
    if (0.0 <= local_14) {
      if (1.0 < local_14) {
        local_14 = 1.0;
        break;
      }
    }
    else {
      local_14 = 0.0;
    }
    break;
  case 4:
                    /* WARNING: Could not recover jumptable at 0x007903a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)param_1 + 0x14))();
    return;
  default:
    goto switchD_00790165_default;
  }
  local_c = *(float *)(iVar5 + 0x10);
  local_4 = *(float *)(iVar5 + 0xc);
LAB_0079035f:
  param_3[1] = local_10;
  *param_3 = local_8;
  param_3[2] = local_c;
  param_3[3] = local_4;
  param_3[4] = param_1;
  param_3[5] = local_14;
switchD_00790165_default:
  return;
}

