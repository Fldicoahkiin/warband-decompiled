// hkpEntity::addContactListener(hkpContactListener*)  Linux 0x1253310

/* hkpEntity::addContactListener(hkpContactListener*) */

void __thiscall hkpEntity::addContactListener(hkpEntity *this,hkpContactListener *param_1)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  ushort uVar4;
  
  uVar4 = *(ushort *)(this + 0x298);
  plVar2 = *(long **)(this + 0x290);
  if (uVar4 == 0) {
LAB_0125335d:
    if (uVar4 == (*(ushort *)(this + 0x29a) & 0x3fff)) {
      hkSmallArrayUtil::_reserveMore(this + 0x290,8);
      plVar2 = *(long **)(this + 0x290);
      uVar4 = *(ushort *)(this + 0x298);
    }
    plVar2[uVar4] = (long)param_1;
    *(ushort *)(this + 0x298) = uVar4 + 1;
    return;
  }
  plVar3 = plVar2;
  if (*plVar2 != 0) {
    iVar1 = 0;
    do {
      plVar3 = plVar3 + 1;
      iVar1 = iVar1 + 1;
      if ((int)(uint)uVar4 <= iVar1) goto LAB_0125335d;
    } while (*plVar3 != 0);
  }
  *plVar3 = (long)param_1;
  return;
}

