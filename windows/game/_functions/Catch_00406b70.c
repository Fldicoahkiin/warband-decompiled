// Catch@00406b70  Windows 0x406b70

void Catch_00406b70(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  
  iVar1 = *(int *)(unaff_EBP + 0x10);
  for (iVar2 = *(int *)(unaff_EBP + -0x14); iVar2 != iVar1; iVar2 = iVar2 + 0xa0) {
    FUN_00452ed0();
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,0);
}

