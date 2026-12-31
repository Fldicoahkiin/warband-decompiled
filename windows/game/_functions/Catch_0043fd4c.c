// Catch@0043fd4c  Windows 0x43fd4c

void Catch_0043fd4c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  iVar2 = *(int *)(unaff_EBP + -0x20);
  iVar3 = *(int *)(unaff_EBP + -0x14);
  if (1 < iVar1) {
    FUN_0043eb90(iVar3,iVar3 + iVar2 * 0x1c);
  }
  if (0 < iVar1) {
    FUN_0043eb90(iVar3 + iVar2 * 0x1c,iVar3 + (iVar2 + *(int *)(unaff_EBP + 0xc)) * 0x1c);
  }
  FUN_00624159(iVar3);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,(byte *)0x0);
}

