// FUN_0043a390  Windows 0x43a390

int * FUN_0043a390(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_retaddr;
  
  (**(code **)(*param_1 + 0x2c))(param_2 + 4);
  piVar2 = (int *)(param_2 + 0xa0);
  (**(code **)(*param_1 + 0x20))(piVar2);
  iVar3 = 0;
  if (0 < *piVar2) {
    iVar1 = 0;
    do {
      FUN_0043a2b0(param_1,*(int *)(unaff_retaddr + 0xa8) + iVar1);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + 0x198;
    } while (iVar3 < *piVar2);
  }
  return param_1;
}

