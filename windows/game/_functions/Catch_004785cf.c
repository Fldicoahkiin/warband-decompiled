// Catch@004785cf  Windows 0x4785cf

void Catch_004785cf(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x20);
  iVar2 = *(int *)(unaff_EBP + -0x18);
  iVar3 = *(int *)(unaff_EBP + -0x14);
  if (1 < iVar1) {
    FUN_00477540(iVar3,iVar2 * 0x318 + iVar3);
  }
  if (0 < iVar1) {
    FUN_00477540(iVar2 * 0x318 + iVar3,(iVar2 + *(int *)(unaff_EBP + 0xc)) * 0x318 + iVar3);
  }
  FUN_00624159(iVar3);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,(byte *)0x0);
}

