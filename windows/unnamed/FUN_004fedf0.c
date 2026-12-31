// FUN_004fedf0  Windows 0x4fedf0

void __thiscall FUN_004fedf0(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  (**(code **)(*param_2 + 0x4c))(param_1);
  if (0xd < *param_1) {
    *param_1 = 0xd;
  }
  param_1[1] = *param_1 + -2;
  param_1[2] = *param_1 + -1;
  (**(code **)(*param_2 + 0x4c))(param_1 + 0x1f1);
  piVar2 = param_1 + 0x1f2;
  (**(code **)(*param_2 + 0x4c))();
  if ((0x1a4 < param_1[0x1f1]) || (0x1a4 < param_1[0x1f2])) {
    FUN_00455da0("Illegal terrain size in sco file",(char)piVar2);
  }
  iVar1 = 0;
  if (0 < *param_1) {
    do {
      FUN_004feb80(param_2,param_1 + 0x1f1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *param_1);
  }
  return;
}

