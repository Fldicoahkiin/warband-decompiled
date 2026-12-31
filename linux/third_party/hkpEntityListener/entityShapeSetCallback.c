// hkpEntityListener::entityShapeSetCallback(hkpEntity*)  Linux 0x131f770

/* hkpEntityListener::entityShapeSetCallback(hkpEntity*) */

void __thiscall
hkpEntityListener::entityShapeSetCallback(hkpEntityListener *this,hkpEntity *param_1)

{
  if (*(long *)(param_1 + 0x10) == 0) {
    return;
  }
  (**(code **)(*(long *)this + 0x18))();
                    /* WARNING: Could not recover jumptable at 0x0131f7ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x10))(this,param_1);
  return;
}

