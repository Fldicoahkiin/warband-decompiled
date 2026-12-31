// FUN_006b13c0  Windows 0x6b13c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006b13c0(int param_1)

{
  float fVar1;
  float fVar2;
  float *in_stack_00000010;
  float *in_stack_00000018;
  
  fVar1 = *(float *)(param_1 + 0x20);
  fVar2 = 1.0 - fVar1;
  *in_stack_00000010 = *in_stack_00000010 * fVar1 + fVar2 * _DAT_02db0d80;
  in_stack_00000010[1] = _DAT_02db0d84 * fVar2 + in_stack_00000010[1] * fVar1;
  in_stack_00000010[2] = _DAT_02db0d88 * fVar2 + in_stack_00000010[2] * fVar1;
  in_stack_00000010[3] = in_stack_00000010[3] * fVar1 + _DAT_02db0d8c * fVar2;
  in_stack_00000010[4] = in_stack_00000010[4] * fVar1 + fVar2 * _DAT_02db0d90;
  in_stack_00000010[5] = _DAT_02db0d94 * fVar2 + in_stack_00000010[5] * fVar1;
  in_stack_00000010[6] = _DAT_02db0d98 * fVar2 + in_stack_00000010[6] * fVar1;
  in_stack_00000010[7] = in_stack_00000010[7] * fVar1 + _DAT_02db0d9c * fVar2;
  *in_stack_00000018 = *in_stack_00000018 * fVar1 + fVar2 * _DAT_02db0da0;
  in_stack_00000018[1] = _DAT_02db0da4 * fVar2 + in_stack_00000018[1] * fVar1;
  in_stack_00000018[2] = _DAT_02db0da8 * fVar2 + in_stack_00000018[2] * fVar1;
  in_stack_00000018[3] = in_stack_00000018[3] * fVar1 + _DAT_02db0dac * fVar2;
  in_stack_00000018[4] = in_stack_00000018[4] * fVar1 + fVar2 * _DAT_02db0db0;
  in_stack_00000018[5] = _DAT_02db0db4 * fVar2 + in_stack_00000018[5] * fVar1;
  in_stack_00000018[6] = _DAT_02db0db8 * fVar2 + in_stack_00000018[6] * fVar1;
  in_stack_00000018[7] = fVar2 * _DAT_02db0dbc + in_stack_00000018[7] * fVar1;
  return;
}

