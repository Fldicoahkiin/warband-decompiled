// FUN_1007d27b0  macOS 0x1007d27b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1007d27b0(long param_1,undefined8 param_2,undefined8 param_3,float *param_4,
                  undefined8 param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)(param_1 + 0x28);
  fVar2 = param_4[1] - _DAT_10144fff4;
  fVar3 = param_4[2] - _DAT_10144fff8;
  fVar4 = param_4[3] - _DAT_10144fffc;
  *param_4 = (*param_4 - DAT_10144fff0) * fVar1 + DAT_10144fff0;
  param_4[1] = fVar2 * fVar1 + _DAT_10144fff4;
  param_4[2] = fVar3 * fVar1 + _DAT_10144fff8;
  param_4[3] = fVar4 * fVar1 + _DAT_10144fffc;
  fVar2 = param_4[5] - _DAT_101450004;
  fVar3 = param_4[6] - _DAT_101450008;
  fVar4 = param_4[7] - _DAT_10145000c;
  param_4[4] = (param_4[4] - DAT_101450000) * fVar1 + DAT_101450000;
  param_4[5] = fVar2 * fVar1 + _DAT_101450004;
  param_4[6] = fVar3 * fVar1 + _DAT_101450008;
  param_4[7] = fVar4 * fVar1 + _DAT_10145000c;
  fVar2 = param_6[1] - _DAT_101450014;
  fVar3 = param_6[2] - _DAT_101450018;
  fVar4 = param_6[3] - _DAT_10145001c;
  *param_6 = (*param_6 - DAT_101450010) * fVar1 + DAT_101450010;
  param_6[1] = fVar2 * fVar1 + _DAT_101450014;
  param_6[2] = fVar3 * fVar1 + _DAT_101450018;
  param_6[3] = fVar4 * fVar1 + _DAT_10145001c;
  fVar2 = param_6[5] - _DAT_101450024;
  fVar3 = param_6[6] - _DAT_101450028;
  fVar4 = param_6[7] - _DAT_10145002c;
  param_6[4] = (param_6[4] - DAT_101450020) * fVar1 + DAT_101450020;
  param_6[5] = fVar2 * fVar1 + _DAT_101450024;
  param_6[6] = fVar3 * fVar1 + _DAT_101450028;
  param_6[7] = fVar4 * fVar1 + _DAT_10145002c;
  return;
}

