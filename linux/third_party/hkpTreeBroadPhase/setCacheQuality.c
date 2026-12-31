// hkpTreeBroadPhase::setCacheQuality(int)  Linux 0x12f0da0

/* hkpTreeBroadPhase::setCacheQuality(int) */

void __thiscall hkpTreeBroadPhase::setCacheQuality(hkpTreeBroadPhase *this,int param_1)

{
  *(uint *)(this + 0x14c) = param_1 | 0x3f000000;
  return;
}

