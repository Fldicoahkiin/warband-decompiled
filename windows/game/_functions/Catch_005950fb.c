// Catch@005950fb  Windows 0x5950fb

void Catch_005950fb(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x2888) {
    FUN_00567000();
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,0);
}

