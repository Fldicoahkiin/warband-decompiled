// hkClass::getNumEnums() const  Windows 0x648d90

int __fastcall FUN_00648d90(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  for (iVar1 = *(int *)(param_1 + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    iVar2 = iVar2 + *(int *)(iVar1 + 0x14);
  }
  return iVar2;
}

