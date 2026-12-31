// hkpDisableEntityCollisionFilter::isCollisionEnabled(hkpCollidable const&, hkpCollidable const&) const  Linux 0x1325210

/* hkpDisableEntityCollisionFilter::isCollisionEnabled(hkpCollidable const&, hkpCollidable const&)
   const */

undefined8 __thiscall
hkpDisableEntityCollisionFilter::isCollisionEnabled
          (hkpDisableEntityCollisionFilter *this,hkpCollidable *param_1,hkpCollidable *param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  hkpCollidable *phVar4;
  
  if (*(int *)(this + 0x58) < 1) {
    return 1;
  }
  phVar4 = (hkpCollidable *)(**(long **)(this + 0x50) + 0x20);
  if ((phVar4 != param_2) && (phVar4 != param_1)) {
    plVar3 = *(long **)(this + 0x50) + 1;
    plVar1 = plVar3 + (*(int *)(this + 0x58) - 1);
    do {
      if (plVar3 == plVar1) {
        return 1;
      }
      lVar2 = *plVar3;
      plVar3 = plVar3 + 1;
    } while (((hkpCollidable *)(lVar2 + 0x20) != param_2) &&
            ((hkpCollidable *)(lVar2 + 0x20) != param_1));
  }
  return 0;
}

