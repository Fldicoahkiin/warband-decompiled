// FUN_0067d740  Windows 0x67d740

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_0067d740(undefined4 *param_1,int param_2)

{
  undefined4 *extraout_ECX;
  float10 fVar1;
  
  *param_1 = hkpShape::vftable;
  if (param_2 != 0) {
    param_1[3] = 0;
  }
  param_1[3] = 0x11;
  *param_1 = hkpCylinderShape::vftable;
  if ((param_2 != 0) && (_DAT_00867448 < 0.0)) {
    fVar1 = (float10)FUN_0067caa0();
    _DAT_00867448 = (float)((float10)1 - fVar1);
    param_1 = extraout_ECX;
  }
  param_1[3] = 2;
  return param_1;
}

