// FUN_007b5d20  Windows 0x7b5d20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007b5d20(void)

{
  uint uVar1;
  
  uVar1 = 0xfa;
  _DAT_0087c2dc = 0;
  do {
    _DAT_0087c2dc = _DAT_0087c2dc + 1;
    uVar1 = uVar1 >> 1;
  } while (uVar1 != 0);
  return;
}

