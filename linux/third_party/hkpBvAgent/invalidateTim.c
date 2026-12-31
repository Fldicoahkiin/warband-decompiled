// hkpBvAgent::invalidateTim(hkpCollisionInput const&)  Linux 0x11ed590

/* hkpBvAgent::invalidateTim(hkpCollisionInput const&) */

void __thiscall hkpBvAgent::invalidateTim(hkpBvAgent *this,hkpCollisionInput *param_1)

{
  long *plVar1;
  
  (**(code **)(**(long **)(this + 0x18) + 0x58))();
  plVar1 = *(long **)(this + 0x20);
  if (plVar1 == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x011ed5cf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x58))(plVar1,param_1);
  return;
}

