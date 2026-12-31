// hkpPhantom::removePhantomOverlapListener(hkpPhantomOverlapListener*)  Linux 0x1293aa0

/* hkpPhantom::removePhantomOverlapListener(hkpPhantomOverlapListener*) */

void __thiscall
hkpPhantom::removePhantomOverlapListener(hkpPhantom *this,hkpPhantomOverlapListener *param_1)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  int iVar6;
  
  iVar6 = *(int *)(this + 0xd0);
  plVar1 = *(long **)(this + 200);
  if (iVar6 < 1) {
LAB_01293ae0:
    lVar3 = 0;
    iVar2 = -1;
    plVar5 = plVar1 + -1;
  }
  else {
    plVar5 = plVar1;
    if ((hkpPhantomOverlapListener *)*plVar1 == param_1) {
      lVar3 = 8;
      iVar2 = 0;
    }
    else {
      lVar3 = 1;
      do {
        plVar5 = plVar5 + 1;
        iVar2 = (int)lVar3;
        if (iVar6 <= iVar2) goto LAB_01293ae0;
        lVar3 = lVar3 + 1;
      } while ((hkpPhantomOverlapListener *)*plVar5 != param_1);
      lVar3 = lVar3 * 8;
    }
  }
  lVar4 = 0;
  *(int *)(this + 0xd0) = iVar6 + -1;
  iVar6 = ((iVar6 + -1) - iVar2) * 8;
  if (0 < iVar6) {
    do {
      *(undefined8 *)((long)plVar5 + lVar4) = *(undefined8 *)((long)plVar1 + lVar4 + lVar3);
      lVar4 = lVar4 + 8;
    } while ((int)lVar4 < iVar6);
  }
  return;
}

