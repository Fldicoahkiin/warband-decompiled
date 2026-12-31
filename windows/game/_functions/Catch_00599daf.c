// Catch@00599daf  Windows 0x599daf

void Catch_00599daf(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int unaff_EBP;
  
  iVar2 = *(int *)(unaff_EBP + -0x14);
  uVar3 = *(uint *)(unaff_EBP + -0x18);
  uVar1 = *(uint *)(iVar2 + 0x1c);
  while (uVar3 < uVar1) {
    FUN_0046be50();
    uVar1 = *(uint *)(iVar2 + 0x1c);
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(0,0);
}

