// hkpWorld::removeContactListener(hkpContactListener*)  Linux 0x12679e0

/* hkpWorld::removeContactListener(hkpContactListener*) */

void __thiscall hkpWorld::removeContactListener(hkpWorld *this,hkpContactListener *param_1)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  
  if (*(int *)(this + 0x250) < 1) {
    plVar3 = (long *)(*(long *)(this + 0x248) + -8);
  }
  else {
    plVar1 = *(long **)(this + 0x248);
    if ((hkpContactListener *)*plVar1 == param_1) {
      plVar3 = plVar1;
    }
    else {
      plVar2 = plVar1 + 1;
      do {
        plVar3 = plVar2;
        if (plVar3 == plVar1 + 1 + (*(int *)(this + 0x250) - 1)) {
          plVar3 = plVar1 + -1;
          break;
        }
        plVar2 = plVar3 + 1;
      } while ((hkpContactListener *)*plVar3 != param_1);
    }
  }
  *plVar3 = 0;
  return;
}

