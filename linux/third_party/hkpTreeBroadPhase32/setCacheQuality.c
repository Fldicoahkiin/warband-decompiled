// hkpTreeBroadPhase32::setCacheQuality(int)  Linux 0x13003b0

/* hkpTreeBroadPhase32::setCacheQuality(int) */

void __thiscall hkpTreeBroadPhase32::setCacheQuality(hkpTreeBroadPhase32 *this,int param_1)

{
  *(uint *)(this + 0x14c) = param_1 | 0x3f000000;
  return;
}

