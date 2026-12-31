// hkpCharacterProxy::updateTriggerVolumes(hkLocalArray<hkpTriggerVolume*>&, hkArrayBase<hkpTriggerVolume*>&)  Linux 0x131d470

/* hkpCharacterProxy::updateTriggerVolumes(hkLocalArray<hkpTriggerVolume*>&,
   hkArrayBase<hkpTriggerVolume*>&) */

void __thiscall
hkpCharacterProxy::updateTriggerVolumes
          (hkpCharacterProxy *this,hkLocalArray *param_1,hkArrayBase *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  ulong *puVar4;
  long lVar5;
  ulong uVar6;
  
  iVar3 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(param_2 + 8);
  if (0 < iVar3) {
    lVar5 = 0;
    do {
      puVar1 = (undefined8 *)(*(long *)param_1 + lVar5);
      lVar5 = lVar5 + 8;
      triggerVolumeTouched(this,(hkpTriggerVolume *)*puVar1,param_2);
    } while (lVar5 != (ulong)(iVar3 - 1) * 8 + 8);
  }
  if (0 < iVar2) {
    lVar5 = 0;
    do {
      uVar6 = *(ulong *)(*(long *)param_2 + lVar5) & 0xfffffffffffffffe;
      if (*(int *)(param_1 + 8) < 1) {
LAB_0131d512:
        *(ulong *)(*(long *)param_2 + lVar5) = uVar6;
      }
      else {
        puVar4 = *(ulong **)param_1;
        if (uVar6 != *puVar4) {
          iVar3 = 0;
          do {
            puVar4 = puVar4 + 1;
            iVar3 = iVar3 + 1;
            if (iVar3 == *(int *)(param_1 + 8)) goto LAB_0131d512;
          } while (uVar6 != *puVar4);
          if (iVar3 == -1) goto LAB_0131d512;
        }
      }
      lVar5 = lVar5 + 8;
    } while (lVar5 != (ulong)(iVar2 - 1) * 8 + 8);
  }
  return;
}

