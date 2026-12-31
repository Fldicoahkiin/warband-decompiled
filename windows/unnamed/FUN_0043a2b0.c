// FUN_0043a2b0  Windows 0x43a2b0

int * FUN_0043a2b0(int *param_1,int param_2)

{
  int *piVar1;
  
  (**(code **)(*param_1 + 0x20))(param_2 + 4);
  (**(code **)(*param_1 + 0x2c))(param_2 + 0x8c);
  (**(code **)(*param_1 + 0x1c))(param_2 + 8);
  piVar1 = (int *)FUN_00439e00(param_1,param_2 + 0xc);
  piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(param_2 + 0x3c);
  piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(param_2 + 0x40);
  (**(code **)(*piVar1 + 0xc))(param_2 + 0x44);
  return param_1;
}

