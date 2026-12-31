// rglScene::get_shadow_dir(rglVec3 const&, rglVec3&, rglVec3&)  Windows 0x419010

void __thiscall FUN_00419010(int param_1,float *param_2,float *param_3,float *param_4)

{
  int *piVar1;
  float *pfVar2;
  float fVar3;
  float local_60;
  float local_5c;
  float local_58;
  int local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar2 = param_3;
  local_50 = 0.0;
  local_4c = 0.0;
  local_48 = 0.0;
  *param_3 = 0.0;
  param_3[1] = 0.0;
  param_3[2] = 0.0;
  param_3[3] = local_44;
  *param_4 = 0.0;
  param_4[1] = 0.0;
  param_4[2] = 0.0;
  param_4[3] = local_44;
  param_3 = (float *)0x0;
  if (*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc) >> 2 != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xdc) + (int)param_3 * 4);
      if ((*piVar1 == 2) && ((*(byte *)(piVar1 + 0x1b) & 1) == 0)) {
        local_5c = (float)piVar1[0x12];
        local_60 = (float)piVar1[0x11];
        local_54 = piVar1[0x14];
        local_58 = (float)piVar1[0x13];
        local_4c = (float)piVar1[2];
        local_50 = (float)piVar1[1];
        local_44 = (float)piVar1[4];
        local_48 = (float)piVar1[3];
      }
      else {
        local_60 = *param_2 - (float)piVar1[9];
        local_5c = param_2[1] - (float)piVar1[10];
        local_54 = local_34;
        local_58 = param_2[2] - (float)piVar1[0xb];
        local_40 = local_60;
        local_3c = local_5c;
        local_38 = local_58;
        fVar3 = FUN_0040f340(&local_60);
        local_48 = 1.0 / (fVar3 * fVar3);
        local_50 = local_48 * (float)piVar1[1];
        local_4c = (float)piVar1[2] * local_48;
        local_44 = local_24;
        local_48 = local_48 * (float)piVar1[3];
        local_30 = local_50;
        local_2c = local_4c;
        local_28 = local_48;
      }
      param_3 = (float *)((int)param_3 + 1);
      local_8 = local_48 + local_50 + local_4c;
      local_20 = local_60 * 0.33;
      local_1c = local_5c * 0.33;
      local_18 = local_58 * 0.33;
      local_10 = local_8 * local_20;
      local_c = local_1c * local_8;
      local_8 = local_8 * local_18;
      *pfVar2 = *pfVar2 + local_10;
      pfVar2[1] = pfVar2[1] + local_c;
      pfVar2[2] = local_8 + pfVar2[2];
      *param_4 = local_50 + *param_4;
      param_4[1] = param_4[1] + local_4c;
      param_4[2] = local_48 + param_4[2];
    } while (param_3 < (uint)(*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc) >> 2));
  }
  FUN_0040f340(pfVar2);
  if (0.95 < *param_4) {
    *param_4 = 0.95;
  }
  if (0.95 < param_4[1]) {
    param_4[1] = 0.95;
  }
  if (param_4[2] <= 0.95) {
    return;
  }
  param_4[2] = 0.95;
  return;
}

