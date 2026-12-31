// hkpTransformShape::hkpTransformShape(hkpShape const*, hkTransformf const&)  Linux 0x123bac0

/* hkpTransformShape::hkpTransformShape(hkpShape const*, hkTransformf const&) */

void __thiscall
hkpTransformShape::hkpTransformShape
          (hkpTransformShape *this,hkpShape *param_1,hkTransformf *param_2)

{
  uint uVar1;
  bool bVar2;
  
  this[0xc] = (hkpTransformShape)0xe;
  *(undefined4 *)(this + 8) = 0xffff0001;
  this[0xd] = (hkpTransformShape)0x4;
  this[0xe] = (hkpTransformShape)0x0;
  this[0xf] = (hkpTransformShape)0x0;
  *(undefined ***)this = &PTR__hkpTransformShape_019c4a10;
  *(undefined8 *)(this + 0x10) = 0;
  *(hkpShape **)(this + 0x20) = param_1;
  *(undefined ***)(this + 0x18) = &PTR__hkpSingleShapeContainer_019c1eb0;
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      LOCK();
      bVar2 = uVar1 == *(uint *)(param_1 + 8);
      if (bVar2) {
        *(uint *)(param_1 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar2);
  }
  setTransform(this,param_2);
  return;
}

