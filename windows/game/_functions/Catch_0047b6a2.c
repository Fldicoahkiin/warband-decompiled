// Catch@0047b6a2  Windows 0x47b6a2

void Catch_0047b6a2(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x318) {
    FUN_004754c0();
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,0);
}

