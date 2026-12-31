// hkTypeManager::Type::_equals(hkTypeManager::Type const&) const  Linux 0x13695c0

/* hkTypeManager::Type::_equals(hkTypeManager::Type const&) const */

ulong __thiscall hkTypeManager::Type::_equals(Type *this,Type *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  if ((iVar1 != *(int *)param_1) || (*(long *)(this + 8) != *(long *)(param_1 + 8))) {
    return 0;
  }
  if (iVar1 == 6) {
    return CONCAT71((int7)((ulong)*(long *)(param_1 + 0x10) >> 8),
                    *(long *)(this + 0x10) == *(long *)(param_1 + 0x10));
  }
  if (iVar1 == 9) {
    return (ulong)(*(int *)(this + 0x10) == *(int *)(param_1 + 0x10));
  }
  return 1;
}

