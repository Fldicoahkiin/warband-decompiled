// hkpBroadPhase::getCapabilityDelegate(hkpBroadPhase::Capabilities) const  Linux 0x11e73d0

/* hkpBroadPhase::getCapabilityDelegate(hkpBroadPhase::Capabilities) const */

hkpBroadPhase * __thiscall hkpBroadPhase::getCapabilityDelegate(hkpBroadPhase *this,uint param_2)

{
  hkpBroadPhase *phVar1;
  
  phVar1 = (hkpBroadPhase *)0x0;
  if ((*(uint *)(this + 0x10) & param_2) != 0) {
    phVar1 = this;
  }
  return phVar1;
}

