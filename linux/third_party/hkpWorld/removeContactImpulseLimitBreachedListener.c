// hkpWorld::removeContactImpulseLimitBreachedListener(hkpContactImpulseLimitBreachedListener*)  Linux 0x1267ba0

/* hkpWorld::removeContactImpulseLimitBreachedListener(hkpContactImpulseLimitBreachedListener*) */

void __thiscall
hkpWorld::removeContactImpulseLimitBreachedListener
          (hkpWorld *this,hkpContactImpulseLimitBreachedListener *param_1)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  
  if (*(int *)(this + 0x260) < 1) {
    plVar3 = (long *)(*(long *)(this + 600) + -8);
  }
  else {
    plVar1 = *(long **)(this + 600);
    if ((hkpContactImpulseLimitBreachedListener *)*plVar1 == param_1) {
      plVar3 = plVar1;
    }
    else {
      plVar2 = plVar1 + 1;
      do {
        plVar3 = plVar2;
        if (plVar3 == plVar1 + 1 + (*(int *)(this + 0x260) - 1)) {
          plVar3 = plVar1 + -1;
          break;
        }
        plVar2 = plVar3 + 1;
      } while ((hkpContactImpulseLimitBreachedListener *)*plVar3 != param_1);
    }
  }
  *plVar3 = 0;
  return;
}

