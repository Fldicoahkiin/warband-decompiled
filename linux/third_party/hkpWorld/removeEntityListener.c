// hkpWorld::removeEntityListener(hkpEntityListener*)  Linux 0x12672e0

/* hkpWorld::removeEntityListener(hkpEntityListener*) */

void __thiscall hkpWorld::removeEntityListener(hkpWorld *this,hkpEntityListener *param_1)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  
  if (*(int *)(this + 0x1b0) < 1) {
    plVar3 = (long *)(*(long *)(this + 0x1a8) + -8);
  }
  else {
    plVar1 = *(long **)(this + 0x1a8);
    if ((hkpEntityListener *)*plVar1 == param_1) {
      plVar3 = plVar1;
    }
    else {
      plVar2 = plVar1 + 1;
      do {
        plVar3 = plVar2;
        if (plVar3 == plVar1 + 1 + (*(int *)(this + 0x1b0) - 1)) {
          plVar3 = plVar1 + -1;
          break;
        }
        plVar2 = plVar3 + 1;
      } while ((hkpEntityListener *)*plVar3 != param_1);
    }
  }
  *plVar3 = 0;
  return;
}

