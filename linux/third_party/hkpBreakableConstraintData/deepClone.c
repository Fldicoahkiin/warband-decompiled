// hkpBreakableConstraintData::deepClone() const  Linux 0x12812a0

/* hkpBreakableConstraintData::deepClone() const */

hkpBreakableConstraintData * __thiscall
hkpBreakableConstraintData::deepClone(hkpBreakableConstraintData *this)

{
  uint uVar1;
  hkpConstraintData *phVar2;
  hkpBreakableConstraintData *this_00;
  undefined8 *in_FS_OFFSET;
  bool bVar3;
  
  phVar2 = (hkpConstraintData *)(**(code **)(*(long *)this + 0xd8))();
  phVar2 = (hkpConstraintData *)hkpConstraintDataUtils::deepClone(phVar2);
  this_00 = (hkpBreakableConstraintData *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x50);
  hkpBreakableConstraintData(this_00,phVar2);
  if (*(short *)(phVar2 + 10) != 0) {
    do {
      uVar1 = *(uint *)(phVar2 + 8);
      LOCK();
      bVar3 = uVar1 == *(uint *)(phVar2 + 8);
      if (bVar3) {
        *(uint *)(phVar2 + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar3);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*(long *)phVar2 + 0x20))(phVar2);
    }
  }
  *(undefined4 *)(this_00 + 0x44) = *(undefined4 *)(this + 0x44);
  this_00[0x48] = this[0x48];
  this_00[0x49] = this[0x49];
  return this_00;
}

