// TiXmlDocument::Clone() const  Windows 0x467cc0

int FUN_00467cc0(void)

{
  int iVar1;
  
  iVar1 = FUN_00624936(0x48);
  if (iVar1 != 0) {
    iVar1 = FUN_00467b00();
    if (iVar1 != 0) {
      FUN_00467c20(iVar1);
      return iVar1;
    }
  }
  return 0;
}

