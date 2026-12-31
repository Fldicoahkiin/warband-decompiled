// Catch@005b581b  Windows 0x5b581b

void Catch_005b581b(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x168) {
    FUN_00596f40();
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,0);
}

