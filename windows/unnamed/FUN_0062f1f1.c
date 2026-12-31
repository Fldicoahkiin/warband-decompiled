// FUN_0062f1f1  Windows 0x62f1f1

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_0062f1f1(void)

{
  code *pcVar1;
  int unaff_EBP;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x62f1f9;
  terminate();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

