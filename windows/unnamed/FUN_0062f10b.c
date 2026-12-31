// FUN_0062f10b  Windows 0x62f10b

/* WARNING: Function: __SEH_epilog4 replaced with injection: EH_epilog3 */
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_0062f10b(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int unaff_EBP;
  int iVar6;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar2 = *(int *)(unaff_EBP + 0x10);
  iVar3 = *(int *)(unaff_EBP + 8);
  iVar6 = *(int *)(unaff_EBP + -0x20);
  while (*(int *)(unaff_EBP + -0x1c) = iVar6, iVar6 != *(int *)(unaff_EBP + 0x14)) {
    if ((iVar6 < 0) || (*(int *)(iVar2 + 4) <= iVar6)) {
      *(undefined4 *)(iVar1 + -4) = 0x62f0ca;
      _inconsistency();
    }
    iVar4 = iVar6 * 8;
    piVar5 = (int *)(*(int *)(iVar2 + 8) + iVar4);
    iVar6 = *piVar5;
    *(int *)(unaff_EBP + -0x20) = iVar6;
    *(undefined4 *)(unaff_EBP + -4) = 1;
    if (piVar5[1] != 0) {
      *(int *)(iVar3 + 8) = iVar6;
      *(undefined4 *)(iVar1 + -4) = 0x103;
      *(int *)(iVar1 + -8) = iVar3;
      *(undefined4 *)(iVar1 + -0xc) = *(undefined4 *)(*(int *)(iVar2 + 8) + 4 + iVar4);
      *(undefined4 *)(iVar1 + -0x10) = 0x62f0fb;
      __CallSettingFrame_12();
    }
    *(undefined4 *)(unaff_EBP + -4) = 0;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xfffffffe;
  *(undefined4 *)(iVar1 + -4) = 0x62f12c;
  FUN_0062f145();
  if (iVar6 != *(int *)(unaff_EBP + 0x14)) {
    *(undefined4 *)(iVar1 + -4) = 0x62f136;
    _inconsistency();
  }
  *(int *)(iVar3 + 8) = iVar6;
  *(undefined4 *)(iVar1 + -4) = 0x62f13e;
  return;
}

