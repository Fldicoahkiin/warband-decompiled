// Catch@00477eeb  Windows 0x477eeb

void Catch_00477eeb(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 8);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0x318) {
    FUN_004754c0();
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,0);
}

