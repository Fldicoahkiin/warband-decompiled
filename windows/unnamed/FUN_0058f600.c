// FUN_0058f600  Windows 0x58f600

void __fastcall FUN_0058f600(int param_1)

{
  uint uVar1;
  float *pfVar2;
  int iVar3;
  
  iVar3 = 0x3f;
  pfVar2 = (float *)(param_1 + 0x2c);
  do {
    uVar1 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    DAT_0085f3a0 = uVar1 * 0x343fd + 0x269ec3;
    iVar3 = iVar3 + -1;
    *pfVar2 = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 +
              (float)((uVar1 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.5;
    pfVar2 = pfVar2 + 1;
  } while (iVar3 != 0);
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  *(float *)(param_1 + 300) = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
  FUN_00503550(0xffffffff,param_1 + 0x2c);
  return;
}

