// hkpWorld::removeIslandActivationListener(hkpIslandActivationListener*)  Linux 0x12674a0

/* hkpWorld::removeIslandActivationListener(hkpIslandActivationListener*) */

void __thiscall
hkpWorld::removeIslandActivationListener(hkpWorld *this,hkpIslandActivationListener *param_1)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  
  if (*(int *)(this + 0x1f0) < 1) {
    plVar3 = (long *)(*(long *)(this + 0x1e8) + -8);
  }
  else {
    plVar1 = *(long **)(this + 0x1e8);
    if ((hkpIslandActivationListener *)*plVar1 == param_1) {
      plVar3 = plVar1;
    }
    else {
      plVar2 = plVar1 + 1;
      do {
        plVar3 = plVar2;
        if (plVar3 == plVar1 + 1 + (*(int *)(this + 0x1f0) - 1)) {
          plVar3 = plVar1 + -1;
          break;
        }
        plVar2 = plVar3 + 1;
      } while ((hkpIslandActivationListener *)*plVar3 != param_1);
    }
  }
  *plVar3 = 0;
  return;
}

