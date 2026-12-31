// FUN_0063a42c  Windows 0x63a42c

undefined4 FUN_0063a42c(void)

{
  float10 fVar1;
  undefined4 in_EAX;
  int unaff_EBP;
  float10 in_ST0;
  float10 fVar2;
  undefined4 unaff_retaddr;
  
  fVar2 = ((float10)1 + ABS(in_ST0)) * ((float10)1 - ABS(in_ST0));
  fVar1 = (float10)0;
  *(ushort *)(unaff_EBP + -0xa0) =
       (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
       (ushort)(fVar2 == fVar1) << 0xe;
  if ((*(byte *)(unaff_EBP + -0x9f) & 1) == 0) {
    return in_EAX;
  }
  if (*(char *)(unaff_EBP + -0x90) < '\x01') {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
  }
  return unaff_retaddr;
}

