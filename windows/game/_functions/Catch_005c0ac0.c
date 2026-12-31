// Catch@005c0ac0  Windows 0x5c0ac0

void Catch_005c0ac0(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x2fc) {
    FUN_005bba30();
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,0);
}

