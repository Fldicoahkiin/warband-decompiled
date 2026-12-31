// Request::GetHostAddress(char const*)  Windows 0x564a30

undefined4 FUN_00564a30(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = Ordinal_52(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined4 *)**(undefined4 **)(iVar1 + 0xc);
}

