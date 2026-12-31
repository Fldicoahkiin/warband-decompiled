// FUN_0049b319  Windows 0x49b319

undefined4 FUN_0049b319(void)

{
  int unaff_EBP;
  
  if (*(HANDLE *)(unaff_EBP + -0x1c) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)(unaff_EBP + -0x1c));
  }
  **(uint **)(unaff_EBP + 0xc) = ~**(uint **)(unaff_EBP + 0xc);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x18);
}

