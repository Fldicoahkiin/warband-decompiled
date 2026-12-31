// FUN_00502300  Windows 0x502300

int __fastcall FUN_00502300(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0xa0) + 4))();
  if (iVar1 == 0) {
    iVar1 = FUN_00624936(0x68);
    if (iVar1 != 0) {
      iVar1 = FUN_00413260(*(undefined4 *)(param_1 + 0xa0));
      return iVar1;
    }
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0xa0) + 4))();
    if (iVar1 == 1) {
      iVar1 = FUN_00624936(0x88);
      if (iVar1 != 0) {
        iVar1 = FUN_004115a0(*(undefined4 *)(param_1 + 0xa0));
        return iVar1;
      }
    }
    else {
      iVar1 = (**(code **)(**(int **)(param_1 + 0xa0) + 4))();
      if (iVar1 == 2) {
        iVar1 = FUN_00624936(0x11c);
        if (iVar1 != 0) {
          iVar1 = FUN_00413470(*(undefined4 *)(param_1 + 0xa0));
          return iVar1;
        }
      }
      else {
        iVar1 = (**(code **)(**(int **)(param_1 + 0xa0) + 4))();
        if (iVar1 != 3) {
          iVar1 = (**(code **)(**(int **)(param_1 + 0xa0) + 4))();
          if (iVar1 == 4) {
            iVar1 = FUN_00414e50();
            return iVar1;
          }
          return param_1;
        }
        iVar1 = FUN_00624936(0x4c);
        if (iVar1 != 0) {
          iVar1 = FUN_00414740(*(undefined4 *)(param_1 + 0xa0));
          return iVar1;
        }
      }
    }
  }
  return 0;
}

