// hkpWorld::removeActionListener(hkpActionListener*)  Linux 0x1267120

/* hkpWorld::removeActionListener(hkpActionListener*) */

void __thiscall hkpWorld::removeActionListener(hkpWorld *this,hkpActionListener *param_1)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  
  if (*(int *)(this + 0x1a0) < 1) {
    plVar3 = (long *)(*(long *)(this + 0x198) + -8);
  }
  else {
    plVar1 = *(long **)(this + 0x198);
    if ((hkpActionListener *)*plVar1 == param_1) {
      plVar3 = plVar1;
    }
    else {
      plVar2 = plVar1 + 1;
      do {
        plVar3 = plVar2;
        if (plVar3 == plVar1 + 1 + (*(int *)(this + 0x1a0) - 1)) {
          plVar3 = plVar1 + -1;
          break;
        }
        plVar2 = plVar3 + 1;
      } while ((hkpActionListener *)*plVar3 != param_1);
    }
  }
  *plVar3 = 0;
  return;
}

