// hkTypeManager::replaceParent(hkTypeManager::Type*, hkTypeManager::Type*)  Linux 0x136a3f0

/* hkTypeManager::replaceParent(hkTypeManager::Type*, hkTypeManager::Type*) */

Type * __thiscall hkTypeManager::replaceParent(hkTypeManager *this,Type *param_1,Type *param_2)

{
  int iVar1;
  Type *pTVar2;
  
  if (*(Type **)(param_1 + 8) != param_2) {
    iVar1 = *(int *)param_1;
    if (iVar1 == 8) {
      pTVar2 = (Type *)makeArray(this,param_2);
      return pTVar2;
    }
    if (iVar1 == 9) {
      iVar1 = Type::getTupleSize(param_1);
      pTVar2 = (Type *)makeTuple(this,param_2,iVar1);
      return pTVar2;
    }
    param_1 = (Type *)0x0;
    if (iVar1 == 7) {
      pTVar2 = (Type *)makePointer(this,param_2);
      return pTVar2;
    }
  }
  return param_1;
}

