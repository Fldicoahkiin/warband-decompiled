// Catch@00567705  Windows 0x567705

void Catch_00567705(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x1c);
  iVar2 = *(int *)(unaff_EBP + -0x24);
  iVar3 = *(int *)(unaff_EBP + -0x18);
  if (1 < iVar1) {
    FUN_005672c0(iVar3,iVar3 + iVar2 * 0x1c);
  }
  if (0 < iVar1) {
    FUN_005672c0(iVar3 + iVar2 * 0x1c,iVar3 + (iVar2 + *(int *)(unaff_EBP + 0xc)) * 0x1c);
  }
  FUN_00624159(iVar3);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,(byte *)0x0);
}

