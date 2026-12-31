// FUN_0043c220  Windows 0x43c220

int * FUN_0043c220(int *param_1,int param_2)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  undefined1 uStack00000000;
  
  (**(code **)(*param_1 + 0x20))(param_2);
  (**(code **)(*param_1 + 0x20))(&uStack00000000);
  iVar2 = 0;
  if (0 < unaff_EBP) {
    do {
      iVar1 = *(int *)(param_2 + 8) + iVar2 * 8;
      (**(code **)(*param_1 + 0x20))(iVar1);
      (**(code **)(*param_1 + 0xc))(iVar1 + 4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EBP);
  }
  return param_1;
}

