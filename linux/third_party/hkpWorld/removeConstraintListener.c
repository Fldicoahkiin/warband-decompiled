// hkpWorld::removeConstraintListener(hkpConstraintListener*)  Linux 0x1267200

/* hkpWorld::removeConstraintListener(hkpConstraintListener*) */

void __thiscall hkpWorld::removeConstraintListener(hkpWorld *this,hkpConstraintListener *param_1)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  
  if (*(int *)(this + 0x1d0) < 1) {
    plVar3 = (long *)(*(long *)(this + 0x1c8) + -8);
  }
  else {
    plVar1 = *(long **)(this + 0x1c8);
    if ((hkpConstraintListener *)*plVar1 == param_1) {
      plVar3 = plVar1;
    }
    else {
      plVar2 = plVar1 + 1;
      do {
        plVar3 = plVar2;
        if (plVar3 == plVar1 + 1 + (*(int *)(this + 0x1d0) - 1)) {
          plVar3 = plVar1 + -1;
          break;
        }
        plVar2 = plVar3 + 1;
      } while ((hkpConstraintListener *)*plVar3 != param_1);
    }
  }
  *plVar3 = 0;
  return;
}

