// FUN_006bacb0  Windows 0x6bacb0

void FUN_006bacb0(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 in_EAX;
  int unaff_EDI;
  
  FUN_006484d0(in_EAX);
  fVar1 = *(float *)(unaff_EDI + 0x170);
  fVar2 = *(float *)(unaff_EDI + 0x174);
  fVar3 = *(float *)(unaff_EDI + 0x178);
  *(float *)(unaff_EDI + 0x120) =
       *(float *)(unaff_EDI + 0x140) -
       (fVar2 * *(float *)(unaff_EDI + 0x100) + fVar1 * *(float *)(unaff_EDI + 0xf0) +
       fVar3 * *(float *)(unaff_EDI + 0x110));
  *(float *)(unaff_EDI + 0x124) =
       *(float *)(unaff_EDI + 0x144) -
       (*(float *)(unaff_EDI + 0x114) * fVar3 +
       *(float *)(unaff_EDI + 0xf4) * fVar1 + *(float *)(unaff_EDI + 0x104) * fVar2);
  *(float *)(unaff_EDI + 0x128) =
       *(float *)(unaff_EDI + 0x148) -
       (fVar3 * *(float *)(unaff_EDI + 0x118) +
       *(float *)(unaff_EDI + 0x108) * fVar2 + *(float *)(unaff_EDI + 0xf8) * fVar1);
  *(float *)(unaff_EDI + 300) = *(float *)(unaff_EDI + 0x14c) - 0.0;
  return;
}

