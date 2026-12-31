// FUN_00497780  Windows 0x497780

undefined4 FUN_00497780(char *param_1)

{
  if (*param_1 == '\x01') {
    Ordinal_3(*(undefined4 *)(param_1 + 0x14));
  }
  *param_1 = '\0';
  param_1[0x11c] = -1;
  param_1[0x11d] = -1;
  param_1[0x11e] = -1;
  param_1[0x11f] = -1;
  DAT_0087d0f8 = DAT_0087d0f8 + -1;
  return 1;
}

