// FUN_0041edc0  Windows 0x41edc0

void __fastcall FUN_0041edc0(float *param_1)

{
  float10 fVar1;
  float local_14;
  
  if (*param_1 <= param_1[4]) {
    param_1[8] = (param_1[4] + *param_1) * 0.5;
    param_1[9] = (param_1[5] + param_1[1]) * 0.5;
    param_1[10] = (param_1[6] + param_1[2]) * 0.5;
    param_1[0xb] = local_14;
    fVar1 = (float10)FUN_00623ff0();
    param_1[0xc] = (float)fVar1;
  }
  return;
}

