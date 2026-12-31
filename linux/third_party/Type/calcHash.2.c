// hkTypeManager::Type::calcHash() const  Linux 0x13695a0

/* hkTypeManager::Type::calcHash() const */

int __thiscall hkTypeManager::Type::calcHash(Type *this)

{
  int iVar1;
  int iVar2;
  
  iVar1 = _calcHash(this);
  iVar2 = 0x7af1f32a;
  if (iVar1 != -1) {
    iVar2 = iVar1;
  }
  return iVar2;
}

