// rglComposite_body::box_max_()  Windows 0x414cf0

undefined4 * __thiscall FUN_00414cf0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  *param_2 = 0xc9742400;
  param_2[1] = 0xc9742400;
  iVar2 = 0;
  param_2[2] = 0xc9742400;
  if (0 < *(int *)(param_1 + 0x48)) {
    do {
      uVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x44) + iVar2 * 4) + 0x2c))();
      FUN_00412fe0(param_2,param_2,uVar1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x48));
  }
  return param_2;
}

