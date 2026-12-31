// hkpWorld::removeIslandPostIntegrateListener(hkpIslandPostIntegrateListener*)  Linux 0x1267900

/* hkpWorld::removeIslandPostIntegrateListener(hkpIslandPostIntegrateListener*) */

void __thiscall
hkpWorld::removeIslandPostIntegrateListener(hkpWorld *this,hkpIslandPostIntegrateListener *param_1)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  
  if (*(int *)(this + 0x230) < 1) {
    plVar3 = (long *)(*(long *)(this + 0x228) + -8);
  }
  else {
    plVar1 = *(long **)(this + 0x228);
    if ((hkpIslandPostIntegrateListener *)*plVar1 == param_1) {
      plVar3 = plVar1;
    }
    else {
      plVar2 = plVar1 + 1;
      do {
        plVar3 = plVar2;
        if (plVar3 == plVar1 + 1 + (*(int *)(this + 0x230) - 1)) {
          plVar3 = plVar1 + -1;
          break;
        }
        plVar2 = plVar3 + 1;
      } while ((hkpIslandPostIntegrateListener *)*plVar3 != param_1);
    }
  }
  *plVar3 = 0;
  return;
}

