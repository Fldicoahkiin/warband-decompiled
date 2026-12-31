// TiXmlElement::Clone() const  Windows 0x468ca0

int __fastcall FUN_00468ca0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00624936(0x50);
  if (iVar1 != 0) {
    iVar1 = FUN_00468a60(*(int *)(param_1 + 0x20) + 8);
    if (iVar1 != 0) {
      FUN_00468bd0(iVar1);
      return iVar1;
    }
  }
  return 0;
}

