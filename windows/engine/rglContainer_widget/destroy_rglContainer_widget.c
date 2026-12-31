// rglContainer_widget::~rglContainer_widget()  Windows 0x5c34b0

undefined4 * __thiscall
FUN_005c34b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  FUN_004593b0();
  *param_1 = rglContainer_widget::vftable;
  FUN_00452e40();
  param_1[0xd9] = 0;
  param_1[0xda] = 0;
  param_1[0xdb] = 0;
  FUN_00452fb0(param_2);
  param_1[0xdc] = 0;
  *param_1 = rglTab_widget::vftable;
  param_1[0xe0] = 0;
  param_1[0xe1] = 0;
  param_1[0xe2] = 0;
  param_1[0xe5] = param_4;
  param_1[0xe3] = param_3;
  uVar1 = FUN_005be900(param_1,param_1[0xde]);
  param_1[0xde] = uVar1;
  return param_1;
}

