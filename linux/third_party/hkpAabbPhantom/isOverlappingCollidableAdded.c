// hkpAabbPhantom::isOverlappingCollidableAdded(hkpCollidable const*)  Linux 0x127ea50

/* hkpAabbPhantom::isOverlappingCollidableAdded(hkpCollidable const*) */

undefined8 __thiscall
hkpAabbPhantom::isOverlappingCollidableAdded(hkpAabbPhantom *this,hkpCollidable *param_1)

{
  hkpCollidable *phVar1;
  long *plVar2;
  long *plVar3;
  
  if (*(int *)(this + 0x118) < 1) {
    return 0;
  }
  if ((hkpCollidable *)**(long **)(this + 0x110) != param_1) {
    plVar2 = *(long **)(this + 0x110) + 1;
    plVar3 = plVar2;
    do {
      if (plVar3 == plVar2 + (*(int *)(this + 0x118) - 1)) {
        return 0;
      }
      phVar1 = (hkpCollidable *)*plVar3;
      plVar3 = plVar3 + 1;
    } while (phVar1 != param_1);
  }
  return 1;
}

