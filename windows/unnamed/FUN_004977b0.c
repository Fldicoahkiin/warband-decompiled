// FUN_004977b0  Windows 0x4977b0

undefined4 FUN_004977b0(char *param_1)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  iVar1 = Ordinal_151(*(undefined4 *)(param_1 + 0x14),param_1 + 0x18);
  if (iVar1 != 0) {
    iVar1 = Ordinal_16(*(undefined4 *)(param_1 + 0x14),unaff_retaddr,param_1,0);
    *(int *)(param_1 + 0x11c) = iVar1;
    if (iVar1 != 0) {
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
  }
  return 0;
}

