// hkpTreeBroadPhase32::getCapabilityDelegate(hkpBroadPhase::Capabilities) const  Linux 0x12ff420

/* hkpTreeBroadPhase32::getCapabilityDelegate(hkpBroadPhase::Capabilities) const */

hkpTreeBroadPhase32 * __thiscall
hkpTreeBroadPhase32::getCapabilityDelegate(hkpTreeBroadPhase32 *this,uint param_2)

{
  hkpTreeBroadPhase32 *phVar1;
  
  if ((*(uint *)(this + 0x10) & param_2) != 0) {
    return this;
  }
  if (*(long **)(this + 400) == (long *)0x0) {
    return (hkpTreeBroadPhase32 *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x012ff438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  phVar1 = (hkpTreeBroadPhase32 *)(**(code **)(**(long **)(this + 400) + 0x30))();
  return phVar1;
}

