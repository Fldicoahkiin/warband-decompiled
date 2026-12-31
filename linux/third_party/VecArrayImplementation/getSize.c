// VecArrayImplementation::getSize() const  Linux 0x1351e10

/* VecArrayImplementation::getSize() const */

undefined1  [16] __thiscall VecArrayImplementation::getSize(VecArrayImplementation *this)

{
  int iVar1;
  int iVar2;
  undefined1 auVar3 [16];
  
  iVar1 = *(int *)(this + 0x18);
  iVar2 = hkTypeManager::Type::getTupleSize(*(Type **)(this + 0x28));
  auVar3._0_8_ = (long)iVar1 / (long)iVar2 & 0xffffffff;
  auVar3._8_8_ = (long)iVar1 % (long)iVar2 & 0xffffffff;
  return auVar3;
}

