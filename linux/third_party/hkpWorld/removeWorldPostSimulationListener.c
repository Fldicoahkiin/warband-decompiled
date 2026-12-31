// hkpWorld::removeWorldPostSimulationListener(hkpWorldPostSimulationListener*)  Linux 0x1267660

/* hkpWorld::removeWorldPostSimulationListener(hkpWorldPostSimulationListener*) */

void __thiscall
hkpWorld::removeWorldPostSimulationListener(hkpWorld *this,hkpWorldPostSimulationListener *param_1)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  
  if (*(int *)(this + 0x200) < 1) {
    plVar3 = (long *)(*(long *)(this + 0x1f8) + -8);
  }
  else {
    plVar1 = *(long **)(this + 0x1f8);
    if ((hkpWorldPostSimulationListener *)*plVar1 == param_1) {
      plVar3 = plVar1;
    }
    else {
      plVar2 = plVar1 + 1;
      do {
        plVar3 = plVar2;
        if (plVar3 == plVar1 + 1 + (*(int *)(this + 0x200) - 1)) {
          plVar3 = plVar1 + -1;
          break;
        }
        plVar2 = plVar3 + 1;
      } while ((hkpWorldPostSimulationListener *)*plVar3 != param_1);
    }
  }
  *plVar3 = 0;
  return;
}

