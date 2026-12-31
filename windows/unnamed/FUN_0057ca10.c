// FUN_0057ca10  Windows 0x57ca10

int * FUN_0057ca10(int *param_1,int param_2)

{
  undefined4 unaff_EBP;
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 + 0x40;
  iVar1 = 0x10;
  do {
    (**(code **)(*param_1 + 0x54))(iVar2);
    (**(code **)(*param_1 + 0x4c))(param_2);
    (**(code **)(*param_1 + 0x4c))(unaff_EBP);
    (**(code **)(*param_1 + 0x3c))(unaff_EBP);
    iVar2 = iVar2 + 0x90;
    param_2 = param_2 + 4;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return param_1;
}

