// Catch@00590142  Windows 0x590142

void Catch_00590142(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x90) {
    FUN_00452ed0();
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,0);
}

