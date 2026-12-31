// FUN_00655f10  Windows 0x655f10

void __thiscall FUN_00655f10(int *param_1,undefined4 param_2,byte param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if ((param_3 & 1) == 0) {
    uVar1 = FUN_00655ed0(param_2);
    uVar2 = (**(code **)(*DAT_02dad1f0 + 0x40))(uVar1);
    (**(code **)(*param_1 + 0x14))(0,0,param_2,uVar1,uVar2);
  }
  return;
}

