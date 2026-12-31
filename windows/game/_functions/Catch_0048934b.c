// Catch@0048934b  Windows 0x48934b

void Catch_0048934b(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0xc0) {
    FUN_00452ed0();
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,0);
}

