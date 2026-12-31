// hkpEntity::findContactMgrTo(hkpEntity const*) const  Linux 0x1253d30

/* hkpEntity::findContactMgrTo(hkpEntity const*) const */

undefined8 __thiscall hkpEntity::findContactMgrTo(hkpEntity *this,hkpEntity *param_1)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  
  if (*(int *)(this + 0x98) < 1) {
    return 0;
  }
  plVar3 = *(long **)(this + 0x90);
  if ((hkpEntity *)plVar3[1] != param_1 + 0x20) {
    plVar1 = plVar3 + 2;
    plVar2 = plVar1;
    do {
      plVar3 = plVar2;
      if (plVar3 == plVar1 + (ulong)(*(int *)(this + 0x98) - 1) * 2) {
        return 0;
      }
      plVar2 = plVar3 + 2;
    } while ((hkpEntity *)plVar3[1] != param_1 + 0x20);
  }
  return *(undefined8 *)(*plVar3 + 8);
}

