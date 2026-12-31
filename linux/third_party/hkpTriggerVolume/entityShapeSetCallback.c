// hkpTriggerVolume::entityShapeSetCallback(hkpEntity*)  Linux 0x132ef70

/* hkpTriggerVolume::entityShapeSetCallback(hkpEntity*) */

void __thiscall hkpTriggerVolume::entityShapeSetCallback(hkpTriggerVolume *this,hkpEntity *param_1)

{
  if (*(int *)(this + 0x40) == 0) {
    return;
  }
  if (*(int *)(*(long *)(this + 0x38) + (long)(*(int *)(this + 0x40) + -1) * 0x18 + 0x10) != 1) {
    return;
  }
  if (*(hkpEntity **)(this + 0x48) == param_1) {
    triggerBodyLeftBroadphase(this);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0132efa4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x68))();
  return;
}

