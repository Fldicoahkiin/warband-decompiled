// FUN_007bd900  Windows 0x7bd900

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007bd900(void)

{
  if (0xf < DAT_00861bc4) {
    FUN_00624159(DAT_00861bb0);
  }
  DAT_00861bc4 = 0xf;
  _DAT_00861bc0 = 0;
  DAT_00861bb0 = DAT_00861bb0 & 0xffffff00;
  return;
}

