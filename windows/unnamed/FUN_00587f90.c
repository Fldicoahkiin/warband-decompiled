// FUN_00587f90  Windows 0x587f90

int * __thiscall FUN_00587f90(int *param_1,int *param_2)

{
  int iVar1;
  undefined1 auStack_6 [6];
  
  switch(*param_2) {
  case 0:
    iVar1 = FUN_00624936(0x2d8);
    if (iVar1 != 0) {
      param_2 = (int *)FUN_00587f00();
      goto LAB_00588041;
    }
    break;
  case 1:
    iVar1 = FUN_00624936(0x2d8);
    if (iVar1 != 0) {
      param_2 = (int *)FUN_00585060();
      goto LAB_00588041;
    }
    break;
  case 2:
    iVar1 = FUN_00624936(0x2d8);
    if (iVar1 != 0) {
      param_2 = (int *)FUN_005850d0();
      goto LAB_00588041;
    }
    break;
  case 3:
    iVar1 = FUN_00624936(0x360);
    if (iVar1 != 0) {
      param_2 = (int *)FUN_00585220();
      goto LAB_00588041;
    }
    break;
  case 4:
    iVar1 = FUN_00624936(0x2d8);
    if (iVar1 != 0) {
      param_2 = (int *)FUN_00585150();
      goto LAB_00588041;
    }
    break;
  default:
    goto LAB_00588041;
  }
  param_2 = (int *)0x0;
LAB_00588041:
  (**(code **)(*param_2 + 0x84))(param_1 + 0xa7);
  (**(code **)(*param_2 + 0x7c))(param_1 + 0xa4);
  FUN_00456bf0(auStack_6 + -10);
  (**(code **)(*param_2 + 0x74))(auStack_6 + -10);
  (**(code **)(*param_1 + 0xf0))(param_2);
  param_1[0xde] = param_1[0xde] + 1;
  return param_2;
}

