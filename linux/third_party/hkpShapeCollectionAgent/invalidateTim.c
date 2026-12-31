// hkpShapeCollectionAgent::invalidateTim(hkpCollisionInput const&)  Linux 0x12142e0

/* hkpShapeCollectionAgent::invalidateTim(hkpCollisionInput const&) */

void __thiscall
hkpShapeCollectionAgent::invalidateTim(hkpShapeCollectionAgent *this,hkpCollisionInput *param_1)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = 0;
  if (0 < *(int *)(this + 0x20)) {
    do {
      plVar1 = *(long **)(lVar3 * 0x10 + *(long *)(this + 0x18) + 8);
      (**(code **)(*plVar1 + 0x58))(plVar1,param_1);
      iVar2 = (int)lVar3;
      lVar3 = lVar3 + 1;
    } while (iVar2 + 1 < *(int *)(this + 0x20));
  }
  return;
}

