// FUN_0047ef90  Windows 0x47ef90

int FUN_0047ef90(void)

{
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  return (DAT_0085f3a0 >> 0x10 & 0x7fff) % 4000 + 1;
}

