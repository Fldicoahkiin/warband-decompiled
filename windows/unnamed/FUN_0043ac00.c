// FUN_0043ac00  Windows 0x43ac00

int * FUN_0043ac00(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int unaff_retaddr;
  
  (**(code **)(*param_1 + 0x20))(param_2 + 2);
  iVar2 = 0;
  if (0 < param_2[2]) {
    do {
      (**(code **)(*param_1 + 0x20))(param_2[1] + iVar2 * 4);
      iVar3 = *param_2 + unaff_retaddr;
      piVar1 = (int *)(**(code **)(*param_1 + 0xc))(iVar3 + 4);
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(iVar3 + 8);
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(iVar3 + 0xc);
      (**(code **)(*piVar1 + 0xc))(iVar3);
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_2[2]);
  }
  return param_1;
}

