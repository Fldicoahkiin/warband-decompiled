// Catch@005cf3fb  Windows 0x5cf3fb

void Catch_005cf3fb(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x2fc) {
    FUN_005bba30();
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,0);
}

