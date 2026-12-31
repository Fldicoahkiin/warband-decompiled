// FUN_00456d90  Windows 0x456d90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00456d90(int param_1)

{
  if ((*(char *)(param_1 + 0x4940) != '\0') &&
     ((*(char *)(param_1 + 0x4941) != '\0' || (*(float *)(param_1 + 0xe7d8) <= _DAT_0085f76c)))) {
    return 1;
  }
  return 0;
}

