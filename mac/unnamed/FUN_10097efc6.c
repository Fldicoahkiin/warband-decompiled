// FUN_10097efc6  macOS 0x10097efc6

float FUN_10097efc6(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
  uVar2 = uVar1 * 0x343fd + 0x269ec3;
  uVar3 = uVar2 * 0x343fd + 0x269ec3;
  DAT_1012c4b10 = uVar3 * 0x343fd + 0x269ec3;
  return ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 +
         (float)((uVar3 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 +
         (float)((uVar2 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 +
         (float)((uVar1 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.25;
}

