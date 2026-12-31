// FUN_004346c0  Windows 0x4346c0

void __thiscall
FUN_004346c0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_00452fb0(param_2);
  param_1[0x27] = 0;
  if (*param_1 != 0) {
    FUN_0043b090(*param_1);
    *param_1 = 0;
  }
  param_1[0x2e] = 0;
  FUN_00432c20(param_3,param_4,param_5,param_7,param_6);
  return;
}

