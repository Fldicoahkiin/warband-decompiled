// hkpWorld::findInitialContactPointsOfAllEntities()  Linux 0x126ec00

/* hkpWorld::findInitialContactPointsOfAllEntities() */

void __thiscall hkpWorld::findInitialContactPointsOfAllEntities(hkpWorld *this)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = 0;
  iVar2 = 0;
  if (0 < *(int *)(this + 0x48)) {
    do {
      iVar2 = iVar2 + 1;
      plVar1 = (long *)(*(long *)(this + 0x40) + lVar3);
      lVar3 = lVar3 + 8;
      findInitialContactPoints((hkpEntity **)this,(int)*(undefined8 *)(*plVar1 + 0x60));
    } while (iVar2 < *(int *)(this + 0x48));
  }
  lVar3 = 0;
  iVar2 = 0;
  if (0 < *(int *)(this + 0x58)) {
    do {
      iVar2 = iVar2 + 1;
      plVar1 = (long *)(*(long *)(this + 0x50) + lVar3);
      lVar3 = lVar3 + 8;
      findInitialContactPoints((hkpEntity **)this,(int)*(undefined8 *)(*plVar1 + 0x60));
    } while (iVar2 < *(int *)(this + 0x58));
  }
  return;
}

