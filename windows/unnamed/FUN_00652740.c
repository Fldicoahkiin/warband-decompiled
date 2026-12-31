// FUN_00652740  Windows 0x652740

undefined4 * __thiscall FUN_00652740(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = TlsGetValue(DAT_02dad240);
  uVar2 = (**(code **)*puVar1)(0x40,param_2,0x1b);
  *param_1 = uVar2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = param_2;
  param_1[4] = 0xffffffff;
  param_1[5] = 0xffffffff;
  return param_1;
}

