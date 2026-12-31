// hkpCollisionFilterList::init(hkpWorld*)  Linux 0x122a430

/* hkpCollisionFilterList::init(hkpWorld*) */

void __thiscall hkpCollisionFilterList::init(hkpCollisionFilterList *this,hkpWorld *param_1)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = 0;
  if (0 < *(int *)(this + 0x50)) {
    do {
      plVar1 = *(long **)(*(long *)(this + 0x48) + lVar3 * 8);
      (**(code **)(*plVar1 + 0x28))(plVar1,param_1);
      iVar2 = (int)lVar3;
      lVar3 = lVar3 + 1;
    } while (iVar2 + 1 < *(int *)(this + 0x50));
  }
  return;
}

