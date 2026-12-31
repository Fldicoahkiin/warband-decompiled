// hkTypeInfo::finishLoadedObjectWithoutTracker(void*, int) const  Linux 0x1121690

/* hkTypeInfo::finishLoadedObjectWithoutTracker(void*, int) const */

void __thiscall
hkTypeInfo::finishLoadedObjectWithoutTracker(hkTypeInfo *this,void *param_1,int param_2)

{
  if (*(code **)(this + 0x10) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x011216a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(this + 0x10))(param_1,param_2);
  return;
}

