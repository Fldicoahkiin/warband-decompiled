// FUN_00746430  Windows 0x746430

undefined4 * __thiscall
FUN_00746430(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5)

{
  float fVar1;
  float10 fVar2;
  
  FUN_007b10b0(param_2,0);
  *param_1 = hkpMotorAction::vftable;
  param_1[8] = *param_3;
  param_1[9] = param_3[1];
  param_1[10] = param_3[2];
  param_1[0xb] = param_3[3];
  param_1[0xc] = param_4;
  param_1[0xd] = param_5;
  *(undefined1 *)(param_1 + 0xe) = 1;
  fVar1 = 0.0;
  if ((float)param_1[0xb] * (float)param_1[0xb] +
      (float)param_1[10] * (float)param_1[10] +
      (float)param_1[8] * (float)param_1[8] + (float)param_1[9] * (float)param_1[9] != 0.0) {
    fVar2 = (float10)FUN_00623ff0();
    fVar1 = 1.0 / (float)fVar2;
  }
  param_1[8] = fVar1 * (float)param_1[8];
  param_1[9] = (float)param_1[9] * fVar1;
  param_1[10] = (float)param_1[10] * fVar1;
  param_1[0xb] = fVar1 * (float)param_1[0xb];
  return param_1;
}

