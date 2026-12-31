// FUN_0049b31c  Windows 0x49b31c

undefined4 FUN_0049b31c(void)

{
  int unaff_EBP;
  HANDLE unaff_ESI;
  
  if (unaff_ESI != (HANDLE)0x0) {
    CloseHandle(unaff_ESI);
  }
  **(uint **)(unaff_EBP + 0xc) = ~**(uint **)(unaff_EBP + 0xc);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

