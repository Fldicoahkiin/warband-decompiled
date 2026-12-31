// hkpConstraintInstance::addConstraintListener(hkpConstraintListener*)  Linux 0x124ba00

/* hkpConstraintInstance::addConstraintListener(hkpConstraintListener*) */

void __thiscall
hkpConstraintInstance::addConstraintListener
          (hkpConstraintInstance *this,hkpConstraintListener *param_1)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  ushort uVar4;
  
  uVar4 = *(ushort *)(this + 0x48);
  plVar2 = *(long **)(this + 0x40);
  if (uVar4 == 0) {
LAB_0124ba45:
    if (uVar4 == (*(ushort *)(this + 0x4a) & 0x3fff)) {
      hkSmallArrayUtil::_reserveMore(this + 0x40,8);
      plVar2 = *(long **)(this + 0x40);
      uVar4 = *(ushort *)(this + 0x48);
    }
    plVar2[uVar4] = (long)param_1;
    *(ushort *)(this + 0x48) = uVar4 + 1;
    return;
  }
  plVar3 = plVar2;
  if (*plVar2 != 0) {
    iVar1 = 0;
    do {
      plVar3 = plVar3 + 1;
      iVar1 = iVar1 + 1;
      if ((int)(uint)uVar4 <= iVar1) goto LAB_0124ba45;
    } while (*plVar3 != 0);
  }
  *plVar3 = (long)param_1;
  return;
}

