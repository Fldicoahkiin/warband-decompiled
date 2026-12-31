// FUN_0043aab0  Windows 0x43aab0

int * FUN_0043aab0(int *param_1,int param_2)

{
  int iVar1;
  
  FUN_00452e40();
  (**(code **)(*param_1 + 0x2c))(param_2 + 4);
  iVar1 = (**(code **)(**(int **)(param_2 + 0xa0) + 4))();
  if (iVar1 == 3) {
    (**(code **)(*param_1 + 0x28))("composite");
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_2 + 0xa0) + 4))();
    if (iVar1 == 0) {
      (**(code **)(*param_1 + 0x28))("sphere");
    }
    else {
      iVar1 = (**(code **)(**(int **)(param_2 + 0xa0) + 4))();
      if (iVar1 == 1) {
        (**(code **)(*param_1 + 0x28))("capsule");
      }
      else {
        iVar1 = (**(code **)(**(int **)(param_2 + 0xa0) + 4))();
        if (iVar1 == 2) {
          (**(code **)(*param_1 + 0x28))(&DAT_007c1368);
        }
        else {
          iVar1 = (**(code **)(**(int **)(param_2 + 0xa0) + 4))();
          if (iVar1 == 4) {
            (**(code **)(*param_1 + 0x28))("manifold");
          }
          else {
            FUN_00455da0("unrecognized body part");
          }
        }
      }
    }
  }
  (**(code **)(**(int **)(param_2 + 0xa0) + 0x10))(param_1);
  FUN_00452ed0();
  return param_1;
}

