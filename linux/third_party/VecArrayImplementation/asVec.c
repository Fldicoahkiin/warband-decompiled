// VecArrayImplementation::asVec(int) const  Linux 0x1351cf0

/* VecArrayImplementation::asVec(int) const */

long __thiscall VecArrayImplementation::asVec(VecArrayImplementation *this,int param_1)

{
  int iVar1;
  
  iVar1 = hkTypeManager::Type::getTupleSize(*(Type **)(this + 0x28));
  return *(long *)(this + 0x10) + (long)(param_1 * iVar1) * 4;
}

