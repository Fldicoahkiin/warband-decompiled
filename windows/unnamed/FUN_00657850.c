// FUN_00657850  Windows 0x657850

int __thiscall FUN_00657850(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_200 [512];
  
  for (iVar2 = param_2; iVar2 != 0; iVar2 = iVar2 - iVar1) {
    iVar1 = 0x200;
    if (iVar2 < 0x201) {
      iVar1 = iVar2;
    }
    iVar1 = (**(code **)(*param_1 + 0x10))(local_200,iVar1);
    if (iVar1 == 0) break;
  }
  return param_2 - iVar2;
}

