// FUN_0049b1d3  Windows 0x49b1d3

undefined4 FUN_0049b1d3(void)

{
  HANDLE unaff_EBX;
  int unaff_EBP;
  HANDLE unaff_EDI;
  
  if (unaff_EBX != unaff_EDI) {
    CloseHandle(unaff_EBX);
  }
  if (*(HANDLE *)(unaff_EBP + -0x1c) != unaff_EDI) {
    CloseHandle(*(HANDLE *)(unaff_EBP + -0x1c));
  }
  **(uint **)(unaff_EBP + 0xc) = ~**(uint **)(unaff_EBP + 0xc);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x14);
}

