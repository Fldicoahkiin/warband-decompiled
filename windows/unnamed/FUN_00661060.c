// FUN_00661060  Windows 0x661060

void FUN_00661060(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_EDI;
  char local_11 [5];
  undefined1 local_c [12];
  
  FUN_0065dd40();
  FUN_00655ad0();
  iVar1 = FUN_00755fb0(unaff_EDI);
  FUN_00756050(unaff_EDI,local_11,iVar1);
  while (local_11[0] != '\0') {
    uVar2 = FUN_00755fe0(iVar1);
    FUN_0065e280(uVar2,local_c);
    iVar1 = FUN_00756020(unaff_EDI,iVar1);
    FUN_00756050(unaff_EDI,local_11,iVar1);
  }
  FUN_00655b10();
  return;
}

