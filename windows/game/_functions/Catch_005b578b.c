// Catch@005b578b  Windows 0x5b578b

void Catch_005b578b(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x10c) {
    FUN_005978b0();
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,0);
}

