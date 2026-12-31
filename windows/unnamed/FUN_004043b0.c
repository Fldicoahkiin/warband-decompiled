// FUN_004043b0  Windows 0x4043b0

uint FUN_004043b0(void)

{
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  return (DAT_0085f3a0 >> 0x10 & 0x7fff) / 0x3dc9;
}

