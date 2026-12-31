// Catch@0043e0bb  Windows 0x43e0bb

void Catch_0043e0bb(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x90) {
    FUN_00452ed0();
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,0);
}

