// hkpCharacterProxy::triggerVolumeTouched(hkpTriggerVolume*, hkArrayBase<hkpTriggerVolume*>&)  Linux 0x131d3e0

/* hkpCharacterProxy::triggerVolumeTouched(hkpTriggerVolume*, hkArrayBase<hkpTriggerVolume*>&) */

void __thiscall
hkpCharacterProxy::triggerVolumeTouched
          (hkpCharacterProxy *this,hkpTriggerVolume *param_1,hkArrayBase *param_2)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  bool bVar4;
  long lVar5;
  ulong *puVar6;
  
  iVar2 = *(int *)(param_2 + 8);
  if (0 < iVar2) {
    bVar4 = false;
    lVar1 = (ulong)(iVar2 - 1) * 8 + 8;
    lVar5 = 0;
    do {
      while( true ) {
        puVar6 = (ulong *)(*(long *)param_2 + lVar5);
        uVar3 = *puVar6;
        if (param_1 != (hkpTriggerVolume *)(uVar3 & 0xfffffffffffffffe)) break;
        lVar5 = lVar5 + 8;
        bVar4 = true;
        *puVar6 = uVar3 | 1;
        if (lVar5 == lVar1) goto LAB_0131d438;
      }
      lVar5 = lVar5 + 8;
    } while (lVar5 != lVar1);
LAB_0131d438:
    if (bVar4) {
      return;
    }
    iVar2 = *(int *)(param_2 + 8);
  }
  if (iVar2 < (int)(*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
    *(ulong *)(*(long *)param_2 + (long)iVar2 * 8) = (ulong)param_1 | 1;
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
    return;
  }
  return;
}

