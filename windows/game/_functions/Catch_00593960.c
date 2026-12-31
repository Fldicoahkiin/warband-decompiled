// Catch@00593960  Windows 0x593960

void Catch_00593960(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x2888) {
    FUN_00567000();
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,0);
}

