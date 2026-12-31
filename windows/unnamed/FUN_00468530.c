// FUN_00468530  Windows 0x468530

void __thiscall FUN_00468530(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*param_1 != 0) {
    for (piVar1 = *(int **)(*param_1 + 0x18); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[10]) {
      iVar2 = (**(code **)(*piVar1 + 0x18))();
      if (iVar2 != 0) {
        iVar2 = (**(code **)(*piVar1 + 0x18))();
        goto LAB_00468556;
      }
    }
    iVar2 = 0;
LAB_00468556:
    iVar3 = 0;
    while (iVar2 != 0) {
      if (param_3 <= iVar3) {
        if (iVar2 != 0) {
          *param_2 = iVar2;
          return;
        }
        break;
      }
      for (piVar1 = *(int **)(iVar2 + 0x28); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[10]) {
        iVar2 = (**(code **)(*piVar1 + 0x18))();
        if (iVar2 != 0) {
          iVar2 = (**(code **)(*piVar1 + 0x18))();
          goto LAB_00468586;
        }
      }
      iVar2 = 0;
LAB_00468586:
      iVar3 = iVar3 + 1;
    }
  }
  *param_2 = 0;
  return;
}

