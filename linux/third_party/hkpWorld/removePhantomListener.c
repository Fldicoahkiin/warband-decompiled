// hkpWorld::removePhantomListener(hkpPhantomListener*)  Linux 0x12673c0

/* hkpWorld::removePhantomListener(hkpPhantomListener*) */

void __thiscall hkpWorld::removePhantomListener(hkpWorld *this,hkpPhantomListener *param_1)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  
  if (*(int *)(this + 0x1c0) < 1) {
    plVar3 = (long *)(*(long *)(this + 0x1b8) + -8);
  }
  else {
    plVar1 = *(long **)(this + 0x1b8);
    if ((hkpPhantomListener *)*plVar1 == param_1) {
      plVar3 = plVar1;
    }
    else {
      plVar2 = plVar1 + 1;
      do {
        plVar3 = plVar2;
        if (plVar3 == plVar1 + 1 + (*(int *)(this + 0x1c0) - 1)) {
          plVar3 = plVar1 + -1;
          break;
        }
        plVar2 = plVar3 + 1;
      } while ((hkpPhantomListener *)*plVar3 != param_1);
    }
  }
  *plVar3 = 0;
  return;
}

