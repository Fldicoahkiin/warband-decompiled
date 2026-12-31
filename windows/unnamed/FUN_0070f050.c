// FUN_0070f050  Windows 0x70f050

undefined4 FUN_0070f050(void)

{
  uint uVar1;
  undefined4 uVar2;
  float *unaff_ESI;
  uint *unaff_EDI;
  
  if (*unaff_ESI <= unaff_ESI[1]) {
    uVar2 = 0x40;
  }
  else {
    uVar2 = 0x80;
  }
  uVar1 = (uint)(*unaff_ESI <= unaff_ESI[1]);
  if (unaff_ESI[uVar1] < unaff_ESI[2]) {
    *unaff_EDI = 2;
    return 0x20;
  }
  *unaff_EDI = uVar1;
  return uVar2;
}

