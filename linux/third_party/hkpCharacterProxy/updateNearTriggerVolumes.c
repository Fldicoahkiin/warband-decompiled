// hkpCharacterProxy::updateNearTriggerVolumes(hkLocalArray<hkpTriggerVolume*>&, hkLocalArray<hkpRootCdPoint>&, hkArrayBase<hkpTriggerVolume*>&, float)  Linux 0x131d540

/* hkpCharacterProxy::updateNearTriggerVolumes(hkLocalArray<hkpTriggerVolume*>&,
   hkLocalArray<hkpRootCdPoint>&, hkArrayBase<hkpTriggerVolume*>&, float) */

void __thiscall
hkpCharacterProxy::updateNearTriggerVolumes
          (hkpCharacterProxy *this,hkLocalArray *param_1,hkLocalArray *param_2,hkArrayBase *param_3,
          float param_4)

{
  undefined8 *puVar1;
  long lVar2;
  float *pfVar3;
  long lVar4;
  
  if (0 < *(int *)(param_2 + 8)) {
    lVar2 = (ulong)(*(int *)(param_2 + 8) - 1) * 8 + 8;
    lVar4 = 0;
    do {
      while (pfVar3 = (float *)(*(long *)param_2 + 0x1c + lVar4 * 8),
            *pfVar3 <= param_4 && param_4 != *pfVar3) {
        puVar1 = (undefined8 *)(*(long *)param_1 + lVar4);
        lVar4 = lVar4 + 8;
        triggerVolumeTouched(this,(hkpTriggerVolume *)*puVar1,param_3);
        if (lVar4 == lVar2) {
          return;
        }
      }
      lVar4 = lVar4 + 8;
    } while (lVar4 != lVar2);
  }
  return;
}

