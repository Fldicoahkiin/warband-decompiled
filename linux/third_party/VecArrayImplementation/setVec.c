// VecArrayImplementation::setVec(int, float const*)  Linux 0x1351d30

/* VecArrayImplementation::setVec(int, float const*) */

void __thiscall
VecArrayImplementation::setVec(VecArrayImplementation *this,int param_1,float *param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  iVar1 = hkTypeManager::Type::getTupleSize(*(Type **)(this + 0x28));
  if (0 < iVar1) {
    lVar3 = (long)(param_1 * iVar1);
    lVar2 = lVar3 * 4;
    do {
      *(undefined4 *)(*(long *)(this + 0x10) + lVar2) =
           *(undefined4 *)((long)param_2 + lVar2 + lVar3 * -4);
      lVar2 = lVar2 + 4;
    } while (lVar2 != (lVar3 + 1 + (ulong)(iVar1 - 1)) * 4);
  }
  return;
}

