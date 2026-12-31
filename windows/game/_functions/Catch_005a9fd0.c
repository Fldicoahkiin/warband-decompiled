// Catch@005a9fd0  Windows 0x5a9fd0

void Catch_005a9fd0(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10c) {
    FUN_005978b0();
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,0);
}

