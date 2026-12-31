// FUN_004536e0  Windows 0x4536e0

undefined4 * __thiscall FUN_004536e0(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  param_1[1] = param_1 + 4;
  param_1[2] = 0x80;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *param_1 = 0;
  iVar1 = *(int *)(param_2 + 0xc);
  if (iVar1 != 0) {
    FUN_00452d90(iVar1);
    _memcpy((void *)param_1[1],*(void **)(param_2 + 4),iVar1 + 1);
    param_1[3] = iVar1;
  }
  return param_1;
}

