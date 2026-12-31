// Catch@005aa070  Windows 0x5aa070

void Catch_005aa070(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x168) {
    FUN_00596f40();
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,0);
}

