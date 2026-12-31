// FUN_0053f580  Windows 0x53f580

undefined4 __fastcall FUN_0053f580(int *param_1)

{
  if (*param_1 < 0) {
    return 0;
  }
  return *(undefined4 *)(*param_1 * 0xc38 + 0xc00 + DAT_008b8554);
}

