// FUN_007772b0  Windows 0x7772b0

/* WARNING: Restarted to delay deadcode elimination for space: stack */

float10 FUN_007772b0(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                    float *param_6)

{
  float fVar1;
  float fVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar3;
  float10 fVar4;
  float local_90 [4];
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_40 [4];
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  local_60 = *param_4 - *param_2;
  local_5c = param_4[1] - param_2[1];
  local_58 = param_4[2] - param_2[2];
  local_80 = (param_3[1] - param_2[1]) * local_58 - local_5c * (param_3[2] - param_2[2]);
  local_7c = local_60 * (param_3[2] - param_2[2]) - (*param_3 - *param_2) * local_58;
  local_78 = (*param_3 - *param_2) * local_5c - (param_3[1] - param_2[1]) * local_60;
  fVar1 = 0.0;
  if (local_78 * local_78 + local_7c * local_7c + local_80 * local_80 != 0.0) {
    fVar4 = (float10)FUN_00623ff0();
    fVar1 = 1.0 / (float)fVar4;
  }
  local_80 = fVar1 * local_80;
  local_7c = local_7c * fVar1;
  local_78 = fVar1 * local_78;
  local_74 = -(local_7c * param_2[1] + local_80 * *param_2 + local_78 * param_2[2]);
  fVar1 = param_1[2] * local_78 + *param_1 * local_80 + param_1[1] * local_7c + local_74;
  fVar2 = -fVar1;
  local_60 = *param_1 + fVar2 * local_80;
  local_5c = local_7c * fVar2 + param_1[1];
  local_58 = fVar2 * local_78 + param_1[2];
  local_64 = *param_2 - local_60;
  local_90[1] = param_2[1] - local_5c;
  local_90[2] = param_2[2] - local_58;
  fVar2 = *param_3 - local_60;
  local_68 = param_3[1] - local_5c;
  local_6c = param_3[2] - local_58;
  local_50 = local_6c * local_90[1] - local_68 * local_90[2];
  local_4c = local_90[2] * fVar2 - local_6c * local_64;
  local_48 = local_68 * local_64 - local_90[1] * fVar2;
  local_90[0] = local_64;
  if (0.0 < local_48 * local_78 + local_4c * local_7c + local_50 * local_80) {
    local_90[0] = *param_4 - local_60;
    local_90[1] = param_4[1] - local_5c;
    local_90[2] = param_4[2] - local_58;
    local_50 = local_90[2] * local_68 - local_90[1] * local_6c;
    local_4c = local_6c * local_90[0] - local_90[2] * fVar2;
    local_48 = local_90[1] * fVar2 - local_68 * local_90[0];
    local_6c = local_90[0];
    local_68 = local_90[1];
    if (0.0 < local_48 * local_78 + local_4c * local_7c + local_50 * local_80) {
      local_5c = param_2[1] - local_5c;
      local_58 = param_2[2] - local_58;
      local_50 = local_58 * local_90[1] - local_5c * local_90[2];
      local_4c = local_64 * local_90[2] - local_90[0] * local_58;
      local_48 = local_5c * local_90[0] - local_90[1] * local_64;
      local_60 = local_64;
      if (0.0 < local_48 * local_78 + local_4c * local_7c + local_50 * local_80) {
        *param_5 = local_80;
        param_5[1] = local_7c;
        param_5[2] = local_78;
        param_5[3] = local_74;
        if (param_6 != (float *)0x0) {
          *param_6 = 0.33333334;
          param_6[1] = 0.33333334;
          param_6[2] = 0.33333334;
          param_6[3] = 0.0;
        }
        if (fVar1 < 0.0) {
          *param_5 = *param_5 * -1.0;
          param_5[1] = param_5[1] * -1.0;
          param_5[2] = param_5[2] * -1.0;
          param_5[3] = param_5[3] * -1.0;
        }
        return (float10)(fVar1 * fVar1);
      }
    }
  }
  fVar4 = (float10)FUN_00777130(param_1,param_2,param_3,local_40,&local_80);
  local_90[0] = (float)fVar4;
  fVar4 = (float10)FUN_00777130(extraout_EDX,param_3,param_4,local_30,&local_7c);
  local_90[1] = (float)fVar4;
  fVar4 = (float10)FUN_00777130(extraout_EDX_00,param_4,param_2,local_20,&local_78);
  local_90[2] = (float)fVar4;
  if (local_90[1] <= local_90[0]) {
    iVar3 = 1;
    if (local_90[1] < local_90[2]) goto LAB_007777d7;
  }
  else if (local_90[0] < local_90[2]) {
    iVar3 = 0;
    goto LAB_007777d7;
  }
  iVar3 = 2;
LAB_007777d7:
  *param_5 = local_40[iVar3 * 4];
  param_5[1] = local_40[iVar3 * 4 + 1];
  param_5[2] = local_40[iVar3 * 4 + 2];
  param_5[3] = local_40[iVar3 * 4 + 3];
  if (param_6 != (float *)0x0) {
    if (iVar3 == 0) {
      *param_6 = 1.0 - local_80;
      param_6[1] = local_80;
      param_6[2] = 0.0;
      param_6[3] = 0.0;
    }
    else {
      if (iVar3 == 1) {
        *param_6 = 0.0;
        param_6[1] = 1.0 - local_7c;
        param_6[2] = local_7c;
        param_6[3] = 0.0;
        return (float10)local_90[1];
      }
      if (iVar3 == 2) {
        *param_6 = local_78;
        param_6[1] = 0.0;
        param_6[2] = 1.0 - local_78;
        param_6[3] = 0.0;
        return (float10)local_90[2];
      }
    }
  }
  return (float10)local_90[iVar3];
}

