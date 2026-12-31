// hkTypeInfo::cleanupLoadedObject(void*) const  Linux 0x11216b0

/* hkTypeInfo::cleanupLoadedObject(void*) const */

void __thiscall hkTypeInfo::cleanupLoadedObject(hkTypeInfo *this,void *param_1)

{
  if (*(code **)(this + 0x18) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x011216bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(this + 0x18))(param_1);
  return;
}

