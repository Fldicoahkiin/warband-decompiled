// Catch@0049742c  Windows 0x49742c

undefined4 Catch_0049742c(void)

{
  int iVar1;
  DWORD DVar2;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x20);
  FUN_00497690("Memory Exception occured.");
  DVar2 = GetLastError();
  *(DWORD *)(iVar1 + 0xe8) = DVar2;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return 0x4973de;
}

