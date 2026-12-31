// FUN_00642f1a  Windows 0x642f1a

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00642f1a(void)

{
  if ((DAT_008644ec != (HANDLE)0xffffffff) && (DAT_008644ec != (HANDLE)0xfffffffe)) {
    CloseHandle(DAT_008644ec);
  }
  if ((_DAT_008644e8 != (HANDLE)0xffffffff) && (_DAT_008644e8 != (HANDLE)0xfffffffe)) {
    CloseHandle(_DAT_008644e8);
  }
  return;
}

