// hkpMoppCodeGenerator::hkpMoppCodeGenerator(int)  Windows 0x72a460

undefined4 * __thiscall FUN_0072a460(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  *param_1 = hkpMoppCodeGenerator::vftable;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0x80000000;
  TlsGetValue(DAT_02dad240);
  uVar1 = FUN_00645cf0(param_2,0x29);
  param_1[2] = param_2;
  param_1[4] = uVar1;
  param_1[3] = 0;
  return param_1;
}

