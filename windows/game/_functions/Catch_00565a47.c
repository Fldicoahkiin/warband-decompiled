// Catch@00565a47  Windows 0x565a47

void Catch_00565a47(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x20);
  iVar2 = *(int *)(unaff_EBP + -0x18);
  iVar3 = *(int *)(unaff_EBP + -0x14);
  if (1 < iVar1) {
    FUN_0046be70(iVar3,iVar2 * 0x298 + iVar3);
  }
  if (0 < iVar1) {
    FUN_0046be70(iVar2 * 0x298 + iVar3,(iVar2 + *(int *)(unaff_EBP + 0xc)) * 0x298 + iVar3);
  }
  FUN_00624159(iVar3);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,(byte *)0x0);
}

