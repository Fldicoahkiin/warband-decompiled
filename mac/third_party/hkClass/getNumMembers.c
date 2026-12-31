// hkClass::getNumMembers() const  macOS 0x10080e440

int FUN_10080e440(long param_1)

{
  int iVar1;
  long lVar2;
  
  iVar1 = *(int *)(param_1 + 0x30);
  for (lVar2 = *(long *)(param_1 + 8); lVar2 != 0; lVar2 = *(long *)(lVar2 + 8)) {
    iVar1 = iVar1 + *(int *)(lVar2 + 0x30);
  }
  return iVar1;
}

