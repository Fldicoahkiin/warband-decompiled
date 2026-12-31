// FUN_006299aa  Windows 0x6299aa

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_006299aa(void)

{
  int iVar1;
  code *pcVar2;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
  *(undefined4 *)(iVar1 + -8) = 0x6299b5;
  __exit();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

