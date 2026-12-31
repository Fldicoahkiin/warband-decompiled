// hkpCachingShapePhantom::isOverlappingCollidableAdded(hkpCollidable const*)  Linux 0x1283360

/* hkpCachingShapePhantom::isOverlappingCollidableAdded(hkpCollidable const*) */

undefined8 __thiscall
hkpCachingShapePhantom::isOverlappingCollidableAdded
          (hkpCachingShapePhantom *this,hkpCollidable *param_1)

{
  hkpCollidable *phVar1;
  long lVar2;
  int iVar3;
  
  if (0 < *(int *)(this + 0x1a8)) {
    iVar3 = 0;
    phVar1 = *(hkpCollidable **)(*(long *)(this + 0x1a0) + 8);
    lVar2 = *(long *)(this + 0x1a0);
    while( true ) {
      if (phVar1 == param_1) {
        return 1;
      }
      iVar3 = iVar3 + 1;
      if (iVar3 == *(int *)(this + 0x1a8)) break;
      phVar1 = *(hkpCollidable **)(lVar2 + 0x18);
      lVar2 = lVar2 + 0x10;
    }
  }
  return 0;
}

