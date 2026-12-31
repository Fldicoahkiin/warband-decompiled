// Catch@005c0382  Windows 0x5c0382

void Catch_005c0382(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x20);
  iVar2 = *(int *)(unaff_EBP + -0x18);
  iVar3 = *(int *)(unaff_EBP + -0x14);
  if (1 < iVar1) {
    FUN_005ba040(iVar3,iVar2 * 0x168 + iVar3);
  }
  if (0 < iVar1) {
    FUN_005ba040(iVar2 * 0x168 + iVar3,(iVar2 + *(int *)(unaff_EBP + 0xc)) * 0x168 + iVar3);
  }
  FUN_00624159(iVar3);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,(byte *)0x0);
}

