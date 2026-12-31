// FUN_006ba8a0  Windows 0x6ba8a0

int __thiscall FUN_006ba8a0(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((param_1[10] == 0) || (param_1[10] == 1)) {
    (**(code **)(*param_1 + 0x10))(param_2);
  }
  if ((param_1[10] == 0) || (param_1[10] == 2)) {
    (**(code **)(*param_1 + 0x14))();
  }
  iVar1 = param_1[10];
  if ((iVar1 == 0) || (iVar1 == 3)) {
    (**(code **)(*param_1 + 0x18))();
    iVar1 = param_1[10];
  }
  return iVar1;
}

