// ArrayOfTuplesImplementation::getType() const  Linux 0x1351e40

/* ArrayOfTuplesImplementation::getType() const */

void __thiscall ArrayOfTuplesImplementation::getType(ArrayOfTuplesImplementation *this)

{
  int iVar1;
  Type *pTVar2;
  hkTypeManager *this_00;
  
  pTVar2 = (Type *)(**(code **)(**(long **)(this + 0x18) + 0x10))();
  iVar1 = *(int *)(this + 0x20);
  this_00 = (hkTypeManager *)(**(code **)(**(long **)(this + 0x10) + 0x68))();
  hkTypeManager::makeTuple(this_00,pTVar2,iVar1);
  return;
}

