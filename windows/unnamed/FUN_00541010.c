// FUN_00541010  Windows 0x541010

void __fastcall FUN_00541010(int param_1)

{
  if ((DAT_00dd8048 == 2) || (DAT_00dd8048 == 3)) {
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    *(uint *)(&DAT_00fc04e8 + param_1) = DAT_0085f3a0 >> 0x10 & 0x7fff;
  }
  return;
}

