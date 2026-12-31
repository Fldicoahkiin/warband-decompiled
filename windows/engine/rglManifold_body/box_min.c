// rglManifold_body::box_min_()  Windows 0x415150

undefined4 * __thiscall FUN_00415150(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  
  *param_2 = 0x49742400;
  param_2[1] = 0x49742400;
  param_2[2] = 0x49742400;
  if (*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48) >> 4 != 0) {
    iVar2 = *(int *)(param_1 + 0x48);
    uVar1 = 0;
    do {
      FUN_00413090(param_2,param_2,iVar2);
      uVar1 = uVar1 + 1;
      iVar2 = iVar2 + 0x10;
    } while (uVar1 < (uint)(*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48) >> 4));
  }
  return param_2;
}

