// FUN_00439e00  Windows 0x439e00

int * FUN_00439e00(int *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0xc))(param_2);
  piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(param_2 + 4);
  (**(code **)(*piVar1 + 0xc))(param_2 + 8);
  piVar1 = (int *)(**(code **)(*param_1 + 0xc))(param_2 + 0x10);
  piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(param_2 + 0x14);
  (**(code **)(*piVar1 + 0xc))(param_2 + 0x18);
  piVar1 = (int *)(**(code **)(*param_1 + 0xc))(param_2 + 0x20);
  piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(param_2 + 0x24);
  (**(code **)(*piVar1 + 0xc))(param_2 + 0x28);
  return param_1;
}

