// FUN_00655e50  Windows 0x655e50

void __thiscall
FUN_00655e50(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  if ((0 < param_4) && (param_5 == 0)) {
    param_5 = FUN_00655e30(param_4);
  }
  (**(code **)(*param_1 + 0x14))(1,param_2,param_3,param_4,param_5);
  return;
}

