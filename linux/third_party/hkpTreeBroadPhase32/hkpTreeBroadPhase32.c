// hkpTreeBroadPhase32::hkpTreeBroadPhase32(hkpBroadPhase*)  Linux 0x13003c0

/* hkpTreeBroadPhase32::hkpTreeBroadPhase32(hkpBroadPhase*) */

void __thiscall
hkpTreeBroadPhase32::hkpTreeBroadPhase32(hkpTreeBroadPhase32 *this,hkpBroadPhase *param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  
  hkpBroadPhase::hkpBroadPhase((hkpBroadPhase *)this,3,0x140,0);
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 300) = 0x80000000;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined ***)this = &PTR__hkpTreeBroadPhase32_019ced70;
  *(undefined4 *)(this + 0x13c) = 0x80000000;
  *(hkpBroadPhase **)(this + 400) = param_1;
  if (param_1 != (hkpBroadPhase *)0x0) {
    hkReferencedObject::addReference((hkReferencedObject *)param_1);
  }
  setJitterMargin(this,0.01);
  setUpdateQuality(this,0.016666668);
  setMotionPredictionFactor(this,2.0);
  setCacheQuality(this,0);
  uVar1 = *(uint *)(this + 0x128);
  *(undefined8 *)(this + 0x150) = 0;
  *(undefined8 *)(this + 0x158) = 0;
  *(undefined8 *)(this + 0x180) = 0;
  *(undefined8 *)(this + 0x188) = 0;
  this[0x198] = (hkpTreeBroadPhase32)0x0;
  if (uVar1 == (*(uint *)(this + 300) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x120,0x10);
    uVar1 = *(uint *)(this + 0x128);
  }
  puVar2 = (undefined8 *)((long)(int)uVar1 * 0x10 + *(long *)(this + 0x120));
  uVar1 = *(uint *)(puVar2 + 1);
  *puVar2 = 0;
  *(uint *)(puVar2 + 1) = uVar1 & 0xffe00000;
  *(ushort *)((long)puVar2 + 10) = (ushort)((uVar1 & 0xffe00000) >> 0x10) & 0xfe1f;
  *(undefined1 *)((long)puVar2 + 0xb) = 0;
  *(int *)(this + 0x128) = *(int *)(this + 0x128) + 1;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x3c) = 0x80000000;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 100) = 0x80000000;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x8c) = 0x80000000;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xb4) = 0x80000000;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xdc) = 0x80000000;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xec) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(undefined4 *)(this + 0xf0) = 0;
  return;
}

