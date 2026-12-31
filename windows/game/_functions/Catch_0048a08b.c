// Catch@0048a08b  Windows 0x48a08b

void Catch_0048a08b(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x1c);
  iVar2 = *(int *)(unaff_EBP + -0x24);
  iVar3 = *(int *)(unaff_EBP + -0x18);
  if (1 < iVar1) {
    FUN_0047b020(iVar3,iVar2 * 0xc0 + iVar3);
  }
  if (0 < iVar1) {
    FUN_0047b020(iVar2 * 0xc0 + iVar3,(iVar2 + *(int *)(unaff_EBP + 0xc)) * 0xc0 + iVar3);
  }
  FUN_00624159(iVar3);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,(byte *)0x0);
}

