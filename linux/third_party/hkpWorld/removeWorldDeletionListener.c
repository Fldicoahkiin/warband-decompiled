// hkpWorld::removeWorldDeletionListener(hkpWorldDeletionListener*)  Linux 0x1267ac0

/* hkpWorld::removeWorldDeletionListener(hkpWorldDeletionListener*) */

void __thiscall
hkpWorld::removeWorldDeletionListener(hkpWorld *this,hkpWorldDeletionListener *param_1)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  
  if (*(int *)(this + 0x1e0) < 1) {
    plVar3 = (long *)(*(long *)(this + 0x1d8) + -8);
  }
  else {
    plVar1 = *(long **)(this + 0x1d8);
    if ((hkpWorldDeletionListener *)*plVar1 == param_1) {
      plVar3 = plVar1;
    }
    else {
      plVar2 = plVar1 + 1;
      do {
        plVar3 = plVar2;
        if (plVar3 == plVar1 + 1 + (*(int *)(this + 0x1e0) - 1)) {
          plVar3 = plVar1 + -1;
          break;
        }
        plVar2 = plVar3 + 1;
      } while ((hkpWorldDeletionListener *)*plVar3 != param_1);
    }
  }
  *plVar3 = 0;
  return;
}

