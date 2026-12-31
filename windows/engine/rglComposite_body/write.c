// rglComposite_body::write(rglIO_Stream&) const  Windows 0x414880

void __thiscall FUN_00414880(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  FUN_00452e40();
  piVar1 = (int *)(param_1 + 0x48);
  (**(code **)(*param_2 + 0x20))(piVar1);
  iVar3 = 0;
  if (0 < *piVar1) {
    do {
      iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 0x44) + iVar3 * 4) + 4))();
      if (iVar2 == 0) {
        (**(code **)(*param_2 + 0x28))("sphere");
      }
      else {
        iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 0x44) + iVar3 * 4) + 4))();
        if (iVar2 == 1) {
          (**(code **)(*param_2 + 0x28))("capsule");
        }
        else {
          iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 0x44) + iVar3 * 4) + 4))();
          if (iVar2 == 2) {
            (**(code **)(*param_2 + 0x28))(&DAT_007c1368);
          }
          else {
            iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 0x44) + iVar3 * 4) + 4))();
            if (iVar2 == 4) {
              (**(code **)(*param_2 + 0x28))("manifold");
            }
            else {
              FUN_00455da0("unrecognized body \n");
            }
          }
        }
      }
      (**(code **)(**(int **)(*(int *)(param_1 + 0x44) + iVar3 * 4) + 0x10))(param_2);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *piVar1);
  }
  FUN_00452ed0();
  return;
}

