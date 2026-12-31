// hkpTreeBroadPhase::getCapabilityDelegate(hkpBroadPhase::Capabilities) const  Linux 0x12eff70

/* hkpTreeBroadPhase::getCapabilityDelegate(hkpBroadPhase::Capabilities) const */

hkpTreeBroadPhase * __thiscall
hkpTreeBroadPhase::getCapabilityDelegate(hkpTreeBroadPhase *this,uint param_2)

{
  hkpTreeBroadPhase *phVar1;
  
  if ((*(uint *)(this + 0x10) & param_2) != 0) {
    return this;
  }
  if (*(long **)(this + 400) == (long *)0x0) {
    return (hkpTreeBroadPhase *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x012eff88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  phVar1 = (hkpTreeBroadPhase *)(**(code **)(**(long **)(this + 400) + 0x30))();
  return phVar1;
}

