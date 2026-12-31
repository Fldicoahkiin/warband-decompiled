// hkpWorld::removeWorldPostCollideListener(hkpWorldPostCollideListener*)  Linux 0x1267580

/* hkpWorld::removeWorldPostCollideListener(hkpWorldPostCollideListener*) */

void __thiscall
hkpWorld::removeWorldPostCollideListener(hkpWorld *this,hkpWorldPostCollideListener *param_1)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  
  if (*(int *)(this + 0x220) < 1) {
    plVar3 = (long *)(*(long *)(this + 0x218) + -8);
  }
  else {
    plVar1 = *(long **)(this + 0x218);
    if ((hkpWorldPostCollideListener *)*plVar1 == param_1) {
      plVar3 = plVar1;
    }
    else {
      plVar2 = plVar1 + 1;
      do {
        plVar3 = plVar2;
        if (plVar3 == plVar1 + 1 + (*(int *)(this + 0x220) - 1)) {
          plVar3 = plVar1 + -1;
          break;
        }
        plVar2 = plVar3 + 1;
      } while ((hkpWorldPostCollideListener *)*plVar3 != param_1);
    }
  }
  *plVar3 = 0;
  return;
}

