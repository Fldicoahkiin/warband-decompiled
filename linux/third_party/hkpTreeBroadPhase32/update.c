// hkpTreeBroadPhase32::update(float)  Linux 0x13055f0

/* hkpTreeBroadPhase32::update(float) */

void __thiscall hkpTreeBroadPhase32::update(hkpTreeBroadPhase32 *this,float param_1)

{
  *(undefined4 *)(this + 0x150) = *(undefined4 *)(this + 0x150);
  *(undefined4 *)(this + 0x154) = *(undefined4 *)(this + 0x154);
  *(undefined4 *)(this + 0x158) = *(undefined4 *)(this + 0x158);
  *(float *)(this + 0x15c) = *(float *)(this + 0x148) * param_1;
  optimize(this,*(float *)(this + 0x144),*(uint *)(this + 0x14c) & 0xc0ffffff);
  if (this[0x198] == (hkpTreeBroadPhase32)0x0) {
    fullOptimize(this);
    this[0x198] = (hkpTreeBroadPhase32)0x1;
    return;
  }
  return;
}

