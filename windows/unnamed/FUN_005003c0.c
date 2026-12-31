// FUN_005003c0  Windows 0x5003c0

uint FUN_005003c0(void)

{
  DAT_0085f3a0 = (((DAT_0085f3a0 * 0x343fd + 0x269ec3) * 0x343fd + 0x269ec3) * 0x343fd + 0x269ec3) *
                 0x343fd + 0x269ec3;
  return (DAT_0085f3a0 >> 0x10 & 0x7fff) / 0x3dc9;
}

