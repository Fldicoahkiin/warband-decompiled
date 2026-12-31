// FUN_0063934f  Windows 0x63934f

undefined4 FUN_0063934f(void)

{
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xfffffffe;
  ExceptionList = *(void **)(unaff_EBP + -0x10);
  return 0;
}

