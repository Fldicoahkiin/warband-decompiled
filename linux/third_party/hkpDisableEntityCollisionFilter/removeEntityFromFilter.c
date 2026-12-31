// hkpDisableEntityCollisionFilter::removeEntityFromFilter(hkpEntity*)  Linux 0x13257a0

/* hkpDisableEntityCollisionFilter::removeEntityFromFilter(hkpEntity*) */

undefined8 __thiscall
hkpDisableEntityCollisionFilter::removeEntityFromFilter
          (hkpDisableEntityCollisionFilter *this,hkpEntity *param_1)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  
  if ((param_1 == (hkpEntity *)0x0) || (iVar2 = *(int *)(this + 0x58), iVar2 < 1)) {
    return 0;
  }
  plVar1 = *(long **)(this + 0x50);
  iVar3 = 0;
  plVar4 = plVar1;
  if ((hkpEntity *)*plVar1 == param_1) {
    iVar3 = 0;
  }
  else {
    do {
      plVar4 = plVar4 + 1;
      iVar3 = iVar3 + 1;
      if (iVar3 == iVar2) {
        return 0;
      }
    } while ((hkpEntity *)*plVar4 != param_1);
  }
  iVar2 = iVar2 + -1;
  *(int *)(this + 0x58) = iVar2;
  if (iVar3 != iVar2) {
    *plVar4 = plVar1[iVar2];
  }
  return 1;
}

