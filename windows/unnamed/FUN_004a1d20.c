// FUN_004a1d20  Windows 0x4a1d20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004a1d20(void)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_00626f5a((float)((float10)_DAT_008b84d0 / (float10)100000.0));
  if ((4.0 <= (float)fVar1) && ((float)fVar1 < 20.0)) {
    return 1;
  }
  return 0;
}

