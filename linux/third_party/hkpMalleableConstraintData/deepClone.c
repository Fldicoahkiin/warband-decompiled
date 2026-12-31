// hkpMalleableConstraintData::deepClone() const  Linux 0x1291d50

/* hkpMalleableConstraintData::deepClone() const */

hkpMalleableConstraintData * __thiscall
hkpMalleableConstraintData::deepClone(hkpMalleableConstraintData *this)

{
  uint uVar1;
  hkpConstraintData *phVar2;
  hkpMalleableConstraintData *this_00;
  undefined8 *in_FS_OFFSET;
  bool bVar3;
  float fVar4;
  
  phVar2 = (hkpConstraintData *)(**(code **)(*(long *)this + 0xd8))();
  phVar2 = (hkpConstraintData *)hkpConstraintDataUtils::deepClone(phVar2);
  this_00 = (hkpMalleableConstraintData *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x50);
  hkpMalleableConstraintData(this_00,phVar2);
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
  fVar4 = (float)getStrength(this);
  setStrength(this_00,fVar4);
  return this_00;
}

