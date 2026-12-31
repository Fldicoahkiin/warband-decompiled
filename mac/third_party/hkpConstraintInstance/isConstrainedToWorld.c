// hkpConstraintInstance::isConstrainedToWorld() const  macOS 0x1007b9d70

bool FUN_1007b9d70(long param_1)

{
  long lVar1;
  bool bVar2;
  
  bVar2 = true;
  if (*(long *)(param_1 + 0x30) != 0) {
    lVar1 = *(long *)(*(long *)(param_1 + 0x28) + 0x10);
    if (lVar1 == 0) {
      return false;
    }
    bVar2 = *(long *)(param_1 + 0x30) == *(long *)(lVar1 + 0x38);
  }
  return bVar2;
}

