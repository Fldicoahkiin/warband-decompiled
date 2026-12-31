// hkpCharacterProxy::removeCharacterProxyListener(hkpCharacterProxyListener*)  Linux 0x131ab80

/* hkpCharacterProxy::removeCharacterProxyListener(hkpCharacterProxyListener*) */

void __thiscall
hkpCharacterProxy::removeCharacterProxyListener
          (hkpCharacterProxy *this,hkpCharacterProxyListener *param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  
  iVar2 = *(int *)(this + 0xd0);
  iVar1 = -1;
  if (0 < iVar2) {
    plVar3 = *(long **)(this + 200);
    if ((hkpCharacterProxyListener *)*plVar3 == param_1) {
      iVar1 = 0;
    }
    else {
      iVar1 = 0;
      do {
        plVar3 = plVar3 + 1;
        iVar1 = iVar1 + 1;
        if (iVar1 == iVar2) {
          iVar1 = -1;
          break;
        }
      } while ((hkpCharacterProxyListener *)*plVar3 != param_1);
    }
  }
  iVar2 = iVar2 + -1;
  *(int *)(this + 0xd0) = iVar2;
  if (iVar1 != iVar2) {
    *(undefined8 *)(*(long *)(this + 200) + (long)iVar1 * 8) =
         *(undefined8 *)(*(long *)(this + 200) + (long)iVar2 * 8);
  }
  return;
}

