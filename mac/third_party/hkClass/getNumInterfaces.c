// hkClass::getNumInterfaces() const  macOS 0x10080e2d0

int FUN_10080e2d0(long param_1)

{
  int iVar1;
  long lVar2;
  
  iVar1 = *(int *)(param_1 + 0x14);
  for (lVar2 = *(long *)(param_1 + 8); lVar2 != 0; lVar2 = *(long *)(lVar2 + 8)) {
    iVar1 = iVar1 + *(int *)(lVar2 + 0x14);
  }
  return iVar1;
}

