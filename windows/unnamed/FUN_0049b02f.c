// FUN_0049b02f  Windows 0x49b02f

undefined4 FUN_0049b02f(void)

{
  int unaff_EBP;
  
  if (*(HANDLE *)(unaff_EBP + -0x18) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)(unaff_EBP + -0x18));
  }
  **(uint **)(unaff_EBP + 0xc) = ~**(uint **)(unaff_EBP + 0xc);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

