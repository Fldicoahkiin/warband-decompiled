// thunk_FUN_00497880  Windows 0x4978f0

undefined4 thunk_FUN_00497880(char *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = Ordinal_19(*(undefined4 *)(param_1 + 0x14),param_2,param_3,0);
  *(int *)(param_1 + 0x11c) = iVar1;
  if ((iVar1 != -1) && (iVar1 != 0)) {
    return 1;
  }
  if (*param_1 == '\x01') {
    Ordinal_3(*(undefined4 *)(param_1 + 0x14));
  }
  *param_1 = '\0';
  param_1[0x11c] = -1;
  param_1[0x11d] = -1;
  param_1[0x11e] = -1;
  param_1[0x11f] = -1;
  DAT_0087d0f8 = DAT_0087d0f8 + -1;
  return 0;
}

