// FUN_0062f407  Windows 0x62f407

void FUN_0062f407(void)

{
  int *piVar1;
  _ptiddata p_Var2;
  int iVar3;
  int unaff_EBP;
  
  piVar1 = *(int **)(unaff_EBP + 8);
  *(undefined4 *)(*(int *)(unaff_EBP + 0xc) + -4) = *(undefined4 *)(unaff_EBP + -0x24);
  __FindAndUnlinkFrame(*(undefined4 *)(unaff_EBP + -0x28));
  p_Var2 = __getptd();
  p_Var2->_curexception = *(void **)(unaff_EBP + -0x2c);
  p_Var2 = __getptd();
  p_Var2->_curcontext = *(void **)(unaff_EBP + -0x30);
  if ((((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) &&
      ((iVar3 = piVar1[5], iVar3 == 0x19930520 || ((iVar3 == 0x19930521 || (iVar3 == 0x19930522)))))
      ) && ((*(int *)(unaff_EBP + -0x34) == 0 && (*(int *)(unaff_EBP + -0x1c) != 0)))) {
    iVar3 = __IsExceptionObjectToBeDestroyed(piVar1[6]);
    if (iVar3 != 0) {
      ___DestructExceptionObject(piVar1,*(undefined4 *)(unaff_EBP + 0x10));
    }
  }
  return;
}

