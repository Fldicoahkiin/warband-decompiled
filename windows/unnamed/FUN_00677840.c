// FUN_00677840  Windows 0x677840

undefined4 FUN_00677840(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00676a70();
  (**(code **)(*piVar1 + 0x20))(param_1,param_2,param_3);
  return param_1;
}

