// FUN_005ad410  Windows 0x5ad410

void __thiscall FUN_005ad410(int param_1,int *param_2,int param_3)

{
  int iVar1;
  
  FUN_005ac030(param_2);
  if (0 < param_3) {
    iVar1 = param_1 + 300;
    do {
      (**(code **)(*param_2 + 0x38))(iVar1);
      iVar1 = iVar1 + 4;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  (**(code **)(*param_2 + 0x54))(param_1);
  (**(code **)(*param_2 + 0x3c))(param_1 + 0x90);
  (**(code **)(*param_2 + 0x44))(param_1 + 0x128);
  (**(code **)(*param_2 + 0x4c))(param_1 + 0x330);
  FUN_0057ca10(param_2,param_1 + 0x35c);
  return;
}

