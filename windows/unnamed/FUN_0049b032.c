// FUN_0049b032  Windows 0x49b032

undefined4 FUN_0049b032(void)

{
  int unaff_EBP;
  HANDLE unaff_EDI;
  
  if (unaff_EDI != (HANDLE)0x0) {
    CloseHandle(unaff_EDI);
  }
  **(uint **)(unaff_EBP + 0xc) = ~**(uint **)(unaff_EBP + 0xc);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

