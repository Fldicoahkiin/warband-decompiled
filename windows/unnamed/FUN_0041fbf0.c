// FUN_0041fbf0  Windows 0x41fbf0

int * FUN_0041fbf0(int *param_1,int param_2)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  undefined1 uStack00000000;
  
  (**(code **)(*param_1 + 0x4c))(param_2);
  (**(code **)(*param_1 + 0x4c))(&uStack00000000);
  FUN_0041fb90(unaff_EBP);
  iVar2 = 0;
  if (0 < unaff_EBP) {
    do {
      iVar1 = *(int *)(param_2 + 8) + iVar2 * 8;
      (**(code **)(*param_1 + 0x4c))(iVar1);
      (**(code **)(*param_1 + 0x38))(iVar1 + 4);
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EBP);
  }
  return param_1;
}

