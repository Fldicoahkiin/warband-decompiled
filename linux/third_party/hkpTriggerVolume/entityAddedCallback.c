// hkpTriggerVolume::entityAddedCallback(hkpEntity*)  Linux 0x132ed10

/* hkpTriggerVolume::entityAddedCallback(hkpEntity*) */

void __thiscall hkpTriggerVolume::entityAddedCallback(hkpTriggerVolume *this,hkpEntity *param_1)

{
  triggerBodyEnteredWorld(this,*(hkpWorld **)(param_1 + 0x10));
  return;
}

