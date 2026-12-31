// rglScene::get_shadow_dir(rglVec3 const&, rglVec3&, rglVec3&)  Windows 0x419010

void __thiscall FUN_00419010(int param_1,float *param_2,float *param_3,float *param_4)

{
  int *piVar1;
  float fVar2;
  float *pfVar3;
  float fVar4;
  float10 fVar5;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_44;
  
  pfVar3 = param_3;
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
        local_58 = (float)piVar1[0x13];
        local_4c = (float)piVar1[2];
        local_50 = (float)piVar1[1];
        fVar4 = (float)piVar1[3];
      }
      else {
        local_60 = *param_2 - (float)piVar1[9];
        local_5c = param_2[1] - (float)piVar1[10];
        local_58 = param_2[2] - (float)piVar1[0xb];
        fVar5 = (float10)FUN_0040f340();
        fVar4 = 1.0 / ((float)fVar5 * (float)fVar5);
        local_50 = fVar4 * (float)piVar1[1];
        local_4c = (float)piVar1[2] * fVar4;
        fVar4 = fVar4 * (float)piVar1[3];
      }
      param_3 = (float *)((int)param_3 + 1);
      fVar2 = fVar4 + local_50 + local_4c;
      *pfVar3 = *pfVar3 + fVar2 * local_60 * 0.33;
      pfVar3[1] = pfVar3[1] + local_5c * 0.33 * fVar2;
      pfVar3[2] = fVar2 * local_58 * 0.33 + pfVar3[2];
      *param_4 = local_50 + *param_4;
      param_4[1] = param_4[1] + local_4c;
      param_4[2] = fVar4 + param_4[2];
    } while (param_3 < (uint)(*(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc) >> 2));
  }
  FUN_0040f340();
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

