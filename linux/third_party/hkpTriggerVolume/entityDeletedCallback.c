// hkpTriggerVolume::entityDeletedCallback(hkpEntity*)  Linux 0x132f030

/* hkpTriggerVolume::entityDeletedCallback(hkpEntity*) */

ulong __thiscall hkpTriggerVolume::entityDeletedCallback(hkpTriggerVolume *this,hkpEntity *param_1)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  bool bVar4;
  
  if (*(long *)(*(long *)(this + 0x48) + 0x10) != 0) {
    triggerBodyLeftWorld(this);
  }
  hkpEntity::removeEntityListener(param_1,(hkpEntityListener *)(this + 0x20));
  uVar3 = hkpEntity::removeContactListener(param_1,(hkpContactListener *)(this + 0x10));
  *(undefined8 *)(this + 0x48) = 0;
  if (*(short *)(this + 10) != 0) {
    do {
      uVar2 = *(uint *)(this + 8);
      LOCK();
      uVar1 = *(uint *)(this + 8);
      bVar4 = uVar2 == uVar1;
      if (bVar4) {
        *(uint *)(this + 8) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
        uVar1 = uVar2;
      }
      uVar3 = (ulong)uVar1;
      UNLOCK();
    } while (!bVar4);
    if ((short)(uVar2 - 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0132f0b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*(long *)this + 0x20))(this);
      return uVar3;
    }
  }
  return uVar3;
}

