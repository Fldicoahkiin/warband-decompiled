// FUN_00497af0  Windows 0x497af0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short FUN_00497af0(void)

{
  float10 fVar1;
  byte bVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar3 = (float10)FUN_0040e890(5);
  fVar4 = fVar3 - (float10)_DAT_0087d100;
  fVar1 = (float10)1.0;
  bVar2 = fVar4 < fVar1 | (byte)((ushort)((ushort)(fVar4 == fVar1) << 0xe) >> 8);
  if (fVar4 < fVar1 || (fVar4 == fVar1) != 0) {
    return (ushort)bVar2 << 8;
  }
  _DAT_0087d100 = (double)fVar3;
  return CONCAT11(bVar2,1);
}

