// FUN_0067d6a0  Windows 0x67d6a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall
FUN_0067d6a0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5)

{
  float10 fVar1;
  
  param_1[4] = param_5;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 0;
  param_1[3] = 2;
  *param_1 = hkpCylinderShape::vftable;
  if (_DAT_00867448 < 0.0) {
    fVar1 = (float10)FUN_0067caa0();
    _DAT_00867448 = (float)((float10)1 - fVar1);
  }
  param_1[8] = *param_2;
  param_1[9] = param_2[1];
  param_1[10] = param_2[2];
  param_1[0xb] = param_2[3];
  param_1[0xc] = *param_3;
  param_1[0xd] = param_3[1];
  param_1[0xe] = param_3[2];
  param_1[0xf] = param_3[3];
  FUN_0067cd10(param_4);
  FUN_0067caf0();
  param_1[6] = 0x3f4ccccd;
  return param_1;
}

