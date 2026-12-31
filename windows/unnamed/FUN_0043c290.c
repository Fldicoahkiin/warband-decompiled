// FUN_0043c290  Windows 0x43c290

int * FUN_0043c290(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int unaff_EBX;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 uStack00000000;
  int local_4;
  
  piVar1 = param_1;
  local_4 = (*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) / 0xc;
  (**(code **)(*param_1 + 0x20))(&local_4);
  iVar3 = 0;
  if (0 < unaff_EBX) {
    param_1 = (int *)0x0;
    do {
      iVar4 = *(int *)(param_2 + 4) + (int)param_1;
      piVar2 = (int *)(**(code **)(*piVar1 + 0xc))(iVar4);
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))(iVar4 + 4);
      (**(code **)(*piVar2 + 0xc))(iVar4 + 8);
      param_1 = (int *)((int)param_1 + 0xc);
      iVar3 = iVar3 + 1;
    } while (iVar3 < unaff_EBX);
  }
  (**(code **)(*piVar1 + 0x20))(&uStack00000000);
  iVar3 = 0;
  if (0 < local_4) {
    iVar4 = 0;
    do {
      iVar5 = *(int *)(param_2 + 0x14) + iVar4;
      piVar2 = (int *)(**(code **)(*piVar1 + 0xc))(iVar5);
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))(iVar5 + 4);
      (**(code **)(*piVar2 + 0xc))(iVar5 + 8);
      iVar4 = iVar4 + 0xc;
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_4);
  }
  return piVar1;
}

