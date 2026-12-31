// hkpMoppBvTreeShape::hkpMoppBvTreeShape(hkpShapeCollection const*, hkpMoppCode const*)  Linux 0x120c480

/* hkpMoppBvTreeShape::hkpMoppBvTreeShape(hkpShapeCollection const*, hkpMoppCode const*) */

uint __thiscall
hkpMoppBvTreeShape::hkpMoppBvTreeShape
          (hkpMoppBvTreeShape *this,hkpShapeCollection *param_1,hkpMoppCode *param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  hkMoppBvTreeShapeBase::hkMoppBvTreeShapeBase((hkMoppBvTreeShapeBase *)this,9);
  *(hkpShapeCollection **)(this + 0x58) = param_1;
  *(undefined ***)this = &PTR__hkpMoppBvTreeShape_019c0db0;
  uVar2 = 0x19c1eb0;
  *(undefined ***)(this + 0x50) = &PTR__hkpSingleShapeContainer_019c1eb0;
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

