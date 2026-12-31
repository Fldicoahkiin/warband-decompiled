// rglComposite_body::box_min_()  Windows 0x414ca0

undefined4 * __thiscall FUN_00414ca0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  *param_2 = 0x49742400;
  param_2[1] = 0x49742400;
  iVar2 = 0;
  param_2[2] = 0x49742400;
  if (0 < *(int *)(param_1 + 0x48)) {
    do {
      uVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x44) + iVar2 * 4) + 0x28))();
      FUN_00413090(param_2,param_2,uVar1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x48));
  }
  return param_2;
}

