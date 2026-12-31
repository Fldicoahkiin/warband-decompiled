// FUN_00718a90  Windows 0x718a90

int FUN_00718a90(void)

{
  uint uVar1;
  int iVar2;
  uint *unaff_EDI;
  
  uVar1 = *unaff_EDI;
  if (uVar1 < 0x200) {
    iVar2 = *(int *)((unaff_EDI[1] - 4) + unaff_EDI[2] * 4);
    *unaff_EDI = uVar1 + 0x80;
    return iVar2 + uVar1;
  }
  TlsGetValue(DAT_02dad240);
  iVar2 = FUN_00645ab0(0x200,0x28);
  if (unaff_EDI[2] == (unaff_EDI[3] & 0x3fffffff)) {
    FUN_00645410(unaff_EDI + 1,4);
  }
  *(int *)(unaff_EDI[1] + unaff_EDI[2] * 4) = iVar2;
  unaff_EDI[2] = unaff_EDI[2] + 1;
  *unaff_EDI = 0x80;
  return iVar2;
}

