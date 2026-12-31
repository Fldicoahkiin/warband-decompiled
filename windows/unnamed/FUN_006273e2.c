// FUN_006273e2  Windows 0x6273e2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_006273e2(void)

{
  undefined4 in_EAX;
  undefined2 uVar1;
  float10 in_ST0;
  float10 fVar2;
  float10 fVar3;
  
  fVar2 = ROUND(in_ST0);
  uVar1 = (undefined2)((uint)in_EAX >> 0x10);
  if ((fVar2 == in_ST0) == 0) {
    return CONCAT22(uVar1,(ushort)(fVar2 < in_ST0) << 8 | (ushort)(NAN(fVar2) || NAN(in_ST0)) << 10
                          | (ushort)(fVar2 == in_ST0) << 0xe);
  }
  fVar2 = in_ST0 * (float10)_DAT_00862cd0;
  fVar3 = ROUND(fVar2);
  return CONCAT22(uVar1,(ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                        (ushort)(fVar3 == fVar2) << 0xe);
}

