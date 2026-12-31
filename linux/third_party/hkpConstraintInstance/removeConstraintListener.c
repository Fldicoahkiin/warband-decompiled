// hkpConstraintInstance::removeConstraintListener(hkpConstraintListener*)  Linux 0x124baa0

/* hkpConstraintInstance::removeConstraintListener(hkpConstraintListener*) */

void __thiscall
hkpConstraintInstance::removeConstraintListener
          (hkpConstraintInstance *this,hkpConstraintListener *param_1)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  
  plVar1 = *(long **)(this + 0x40);
  if (*(ushort *)(this + 0x48) == 0) {
LAB_0124bad4:
    plVar3 = plVar1 + -1;
  }
  else {
    plVar3 = plVar1;
    if ((hkpConstraintListener *)*plVar1 != param_1) {
      iVar2 = 0;
      do {
        plVar3 = plVar3 + 1;
        iVar2 = iVar2 + 1;
        if ((int)(uint)*(ushort *)(this + 0x48) <= iVar2) goto LAB_0124bad4;
      } while ((hkpConstraintListener *)*plVar3 != param_1);
    }
  }
  *plVar3 = 0;
  return;
}

