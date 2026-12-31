// hkpSimulationIsland::removeAction(hkpAction*)  Linux 0x12995e0

/* hkpSimulationIsland::removeAction(hkpAction*) */

void __thiscall hkpSimulationIsland::removeAction(hkpSimulationIsland *this,hkpAction *param_1)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  
  if (*(int *)(this + 0x50) < 1) {
    plVar3 = (long *)(*(long *)(this + 0x48) + -8);
  }
  else {
    plVar1 = *(long **)(this + 0x48);
    if ((hkpAction *)*plVar1 == param_1) {
      plVar3 = plVar1;
    }
    else {
      plVar2 = plVar1 + 1;
      do {
        plVar3 = plVar2;
        if (plVar3 == plVar1 + 1 + (*(int *)(this + 0x50) - 1)) {
          plVar3 = plVar1 + -1;
          break;
        }
        plVar2 = plVar3 + 1;
      } while ((hkpAction *)*plVar3 != param_1);
    }
  }
  *plVar3 = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  this[0x31] = (hkpSimulationIsland)((byte)this[0x31] & 0xcc | 0x11);
  return;
}

