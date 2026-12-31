// hkpSimpleShapePhantom::isOverlappingCollidableAdded(hkpCollidable const*)  Linux 0x1262520

/* hkpSimpleShapePhantom::isOverlappingCollidableAdded(hkpCollidable const*) */

undefined8 __thiscall
hkpSimpleShapePhantom::isOverlappingCollidableAdded
          (hkpSimpleShapePhantom *this,hkpCollidable *param_1)

{
  long *plVar1;
  hkpCollidable *phVar2;
  long *plVar3;
  
  if (0 < *(int *)(this + 0x1a8)) {
    plVar3 = *(long **)(this + 0x1a0);
    phVar2 = (hkpCollidable *)*plVar3;
    plVar1 = plVar3 + (*(int *)(this + 0x1a8) - 1);
    while( true ) {
      if (phVar2 == param_1) {
        return 1;
      }
      if (plVar3 == plVar1) break;
      plVar3 = plVar3 + 1;
      phVar2 = (hkpCollidable *)*plVar3;
    }
  }
  return 0;
}

