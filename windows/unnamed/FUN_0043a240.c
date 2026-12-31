// FUN_0043a240  Windows 0x43a240

int * FUN_0043a240(int *param_1,int param_2)

{
  int *piVar1;
  
  (**(code **)(*param_1 + 0x4c))(param_2 + 4);
  (**(code **)(*param_1 + 0x54))(param_2 + 0x8c);
  (**(code **)(*param_1 + 0x44))(param_2 + 8);
  piVar1 = (int *)FUN_00439e90(param_1,param_2 + 0xc);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))(param_2 + 0x3c);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))(param_2 + 0x40);
  (**(code **)(*piVar1 + 0x38))(param_2 + 0x44);
  return param_1;
}

