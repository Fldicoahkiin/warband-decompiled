// FUN_00452460  Windows 0x452460

undefined4 FUN_00452460(int *param_1)

{
  if (*param_1 < 2) {
    return 0;
  }
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  return (int)((longlong)(ulonglong)(DAT_0085f3a0 >> 0x10 & 0x7fff) % (longlong)*param_1);
}

