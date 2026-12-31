// hkpEntity::removeContactListener(hkpContactListener*)  Linux 0x12533c0

/* hkpEntity::removeContactListener(hkpContactListener*) */

void __thiscall hkpEntity::removeContactListener(hkpEntity *this,hkpContactListener *param_1)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  
  plVar1 = *(long **)(this + 0x290);
  if (*(ushort *)(this + 0x298) == 0) {
LAB_012533f4:
    plVar3 = plVar1 + -1;
  }
  else {
    plVar3 = plVar1;
    if ((hkpContactListener *)*plVar1 != param_1) {
      iVar2 = 0;
      do {
        plVar3 = plVar3 + 1;
        iVar2 = iVar2 + 1;
        if ((int)(uint)*(ushort *)(this + 0x298) <= iVar2) goto LAB_012533f4;
      } while ((hkpContactListener *)*plVar3 != param_1);
    }
  }
  *plVar3 = 0;
  return;
}

