// Catch@00497137  Windows 0x497137

undefined4 Catch_00497137(void)

{
  int iVar1;
  DWORD DVar2;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x14);
  FUN_00497690("Memory Exception occured");
  DVar2 = GetLastError();
  *(DWORD *)(iVar1 + 0xe8) = DVar2;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  return 0x49704a;
}

