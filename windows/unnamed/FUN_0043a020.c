// FUN_0043a020  Windows 0x43a020

undefined1 FUN_0043a020(void)

{
  undefined1 *puVar1;
  int unaff_EBP;
  
  puVar1 = *(undefined1 **)(unaff_EBP + -0x14);
  *puVar1 = 1;
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *puVar1;
}

