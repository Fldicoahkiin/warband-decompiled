// FUN_0062f68b  Windows 0x62f68b

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_0062f68b(void)

{
  code *pcVar1;
  int unaff_EBP;
  
  *(undefined4 *)(*(int *)(unaff_EBP + -0x18) + -4) = 0x62f693;
  terminate();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

