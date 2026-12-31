// hkpTriSampledHeightFieldCollection::hkpTriSampledHeightFieldCollection(hkpSampledHeightFieldShape const*, float)  Linux 0x1221990

/* hkpTriSampledHeightFieldCollection::hkpTriSampledHeightFieldCollection(hkpSampledHeightFieldShape
   const*, float) */

uint __thiscall
hkpTriSampledHeightFieldCollection::hkpTriSampledHeightFieldCollection
          (hkpTriSampledHeightFieldCollection *this,hkpSampledHeightFieldShape *param_1,
          float param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  hkpShapeCollection::hkpShapeCollection((hkpShapeCollection *)this,6,2);
  *(hkpSampledHeightFieldShape **)(this + 0x28) = param_1;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0x80000000;
  uVar2 = 0x19c3450;
  *(undefined ***)this = &PTR__hkpTriSampledHeightFieldCollection_019c3370;
  *(undefined ***)(this + 0x18) = &PTR__hkpTriSampledHeightFieldCollection_019c3450;
  *(float *)(this + 0x34) = param_2;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      LOCK();
      uVar2 = *(uint *)(param_1 + 8);
      bVar3 = uVar1 == uVar2;
      if (bVar3) {
        *(uint *)(param_1 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        uVar2 = uVar1;
      }
      UNLOCK();
    } while (!bVar3);
  }
  return uVar2;
}

