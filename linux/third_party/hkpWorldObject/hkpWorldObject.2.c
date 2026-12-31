// hkpWorldObject::hkpWorldObject(hkpShape const*, hkpWorldObject::BroadPhaseType)  Linux 0x1276730

/* hkpWorldObject::hkpWorldObject(hkpShape const*, hkpWorldObject::BroadPhaseType) */

ulong __thiscall
hkpWorldObject::hkpWorldObject(hkpWorldObject *this,long param_1,hkpWorldObject param_3)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  bool bVar4;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__hkpWorldObject_019cab70;
  *(undefined8 *)(this + 0x18) = 0;
  *(long *)(this + 0x20) = param_1;
  this[0x48] = param_3;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x28) = 0xffffffff;
  this[0x40] = (hkpWorldObject)0x0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  this[0x4a] = (hkpWorldObject)0xff;
  this[0x49] = (hkpWorldObject)0x7f;
  hkpCollidable::BoundingVolumeData::BoundingVolumeData((BoundingVolumeData *)(this + 0x50));
  this[0x41] = (hkpWorldObject)0x8;
  *(undefined2 *)(this + 0x42) = 0;
  *(undefined4 *)(this + 0x88) = 0xbf800000;
  this[0x49] = (hkpWorldObject)0xdc;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0x80000000;
  *(undefined4 *)(this + 0xa0) = 0xfffffff1;
  *(undefined2 *)(this + 0xa8) = 0x8000;
  uVar3 = hkStringPtr::hkStringPtr((hkStringPtr *)(this + 0xb0));
  this[0x40] = (hkpWorldObject)0xe0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0x80000000;
  if ((param_1 != 0) && (*(short *)(param_1 + 10) != 0)) {
    do {
      uVar2 = *(uint *)(param_1 + 8);
      LOCK();
      uVar1 = *(uint *)(param_1 + 8);
      bVar4 = uVar2 == uVar1;
      if (bVar4) {
        *(uint *)(param_1 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
        uVar1 = uVar2;
      }
      uVar3 = (ulong)uVar1;
      UNLOCK();
    } while (!bVar4);
  }
  return uVar3;
}

