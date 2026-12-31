// hkpTriSampledHeightFieldBvTreeShape::hkpTriSampledHeightFieldBvTreeShape(hkpTriSampledHeightFieldCollection const*, hkBool)  Linux 0x1220b80

/* hkpTriSampledHeightFieldBvTreeShape::hkpTriSampledHeightFieldBvTreeShape(hkpTriSampledHeightFieldCollection
   const*, hkBool) */

uint __thiscall
hkpTriSampledHeightFieldBvTreeShape::hkpTriSampledHeightFieldBvTreeShape
          (hkpTriSampledHeightFieldBvTreeShape *this,long param_1,
          hkpTriSampledHeightFieldBvTreeShape param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  this[0xc] = (hkpTriSampledHeightFieldBvTreeShape)0x7;
  *(undefined4 *)(this + 8) = 0xffff0001;
  this[0xd] = (hkpTriSampledHeightFieldBvTreeShape)0x4;
  this[0xe] = (hkpTriSampledHeightFieldBvTreeShape)0x0;
  this[0xf] = (hkpTriSampledHeightFieldBvTreeShape)0x0;
  *(undefined ***)this = &PTR__hkpTriSampledHeightFieldBvTreeShape_019c3270;
  *(undefined8 *)(this + 0x10) = 0;
  this[0x18] = (hkpTriSampledHeightFieldBvTreeShape)0x1;
  *(long *)(this + 0x28) = param_1;
  uVar2 = 0x19c1eb0;
  *(undefined ***)(this + 0x20) = &PTR__hkpSingleShapeContainer_019c1eb0;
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
  this[0x34] = param_3;
  return uVar2;
}

