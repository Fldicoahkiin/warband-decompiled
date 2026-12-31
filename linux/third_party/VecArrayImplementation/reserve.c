// VecArrayImplementation::reserve(int)  Linux 0x1351ef0

/* VecArrayImplementation::reserve(int) */

void __thiscall VecArrayImplementation::reserve(VecArrayImplementation *this,int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = hkTypeManager::Type::getTupleSize(*(Type **)(this + 0x28));
  iVar1 = param_1 * iVar1;
  if ((int)(*(uint *)(this + 0x1c) & 0x3fffffff) < iVar1) {
    iVar2 = (*(uint *)(this + 0x1c) & 0x3fffffff) * 2;
    if (iVar2 <= iVar1) {
      iVar2 = iVar1;
    }
    hkArrayUtil::_reserve
              (*(hkMemoryAllocator **)(*(long *)(this + 0x20) + 0x18),this + 0x10,iVar2,4);
  }
  return;
}

