// hkpCharacterProxy::phantomRemovedCallback(hkpPhantom*)  Linux 0x1319eb0

/* hkpCharacterProxy::phantomRemovedCallback(hkpPhantom*) */

void __thiscall
hkpCharacterProxy::phantomRemovedCallback(hkpCharacterProxy *this,hkpPhantom *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  undefined8 *puVar7;
  
  hkpPhantom::removePhantomListener(param_1,(hkpPhantomListener *)(this + 0x18));
  iVar3 = *(int *)(this + 0x28) + -1;
  lVar5 = (long)iVar3 << 6;
  if (-1 < iVar3) {
    do {
      while( true ) {
        puVar1 = (undefined8 *)(*(long *)(this + 0x20) + lVar5);
        lVar2 = puVar1[6];
        if (*(char *)(lVar2 + 0x28) == '\x02') break;
        if (param_1 == (hkpPhantom *)0x0) goto LAB_01319f17;
LAB_01319ee5:
        iVar3 = iVar3 + -1;
        lVar5 = lVar5 + -0x40;
        if (iVar3 == -1) goto LAB_01319f80;
      }
      if (param_1 != (hkpPhantom *)(*(char *)(lVar2 + 0x20) + lVar2)) goto LAB_01319ee5;
LAB_01319f17:
      iVar4 = *(int *)(this + 0x28) + -1;
      *(int *)(this + 0x28) = iVar4;
      if (iVar3 == iVar4) goto LAB_01319ee5;
      iVar3 = iVar3 + -1;
      lVar5 = lVar5 + -0x40;
      puVar7 = (undefined8 *)(*(long *)(this + 0x20) + (long)iVar4 * 0x40);
      *puVar1 = *puVar7;
      puVar1[1] = puVar7[1];
      puVar1[2] = puVar7[2];
      puVar1[3] = puVar7[3];
      puVar1[4] = puVar7[4];
      puVar1[5] = puVar7[5];
      puVar1[6] = puVar7[6];
      puVar1[7] = puVar7[7];
    } while (iVar3 != -1);
  }
LAB_01319f80:
  iVar3 = *(int *)(this + 0x48);
  if (iVar3 < 1) {
LAB_01319fb1:
    iVar4 = -1;
  }
  else {
    plVar6 = *(long **)(this + 0x40);
    if (param_1 == (hkpPhantom *)*plVar6) {
      iVar4 = 0;
    }
    else {
      iVar4 = 0;
      do {
        plVar6 = plVar6 + 1;
        iVar4 = iVar4 + 1;
        if (iVar4 == iVar3) goto LAB_01319fb1;
      } while (param_1 != (hkpPhantom *)*plVar6);
    }
  }
  iVar3 = iVar3 + -1;
  *(int *)(this + 0x48) = iVar3;
  if (iVar4 != iVar3) {
    *(undefined8 *)(*(long *)(this + 0x40) + (long)iVar4 * 8) =
         *(undefined8 *)(*(long *)(this + 0x40) + (long)iVar3 * 8);
  }
  return;
}

