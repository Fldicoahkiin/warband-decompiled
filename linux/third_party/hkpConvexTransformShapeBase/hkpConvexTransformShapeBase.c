// hkpConvexTransformShapeBase::hkpConvexTransformShapeBase(hkcdShapeType::ShapeTypeEnum, float, hkpConvexShape const*, hkpShapeContainer::ReferencePolicy)  Linux 0x1203900

/* hkpConvexTransformShapeBase::hkpConvexTransformShapeBase(hkcdShapeType::ShapeTypeEnum, float,
   hkpConvexShape const*, hkpShapeContainer::ReferencePolicy) */

uint __thiscall
hkpConvexTransformShapeBase::hkpConvexTransformShapeBase
          (undefined4 param_1,hkpConvexTransformShapeBase *this,hkpConvexTransformShapeBase param_3,
          long param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  this[0xc] = param_3;
  this[0xd] = (hkpConvexTransformShapeBase)0x4;
  this[0xe] = (hkpConvexTransformShapeBase)0x0;
  this[0xf] = (hkpConvexTransformShapeBase)0x0;
  *(undefined **)this = &DAT_0141cf90;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = param_1;
  *(long *)(this + 0x28) = param_4;
  *(undefined ***)(this + 0x20) = &PTR__hkpSingleShapeContainer_019c1eb0;
  if ((param_5 != 1) || (*(short *)(param_4 + 10) == 0)) {
    return 0x19c1eb0;
  }
  do {
    uVar2 = *(uint *)(param_4 + 8);
    LOCK();
    uVar1 = *(uint *)(param_4 + 8);
    bVar3 = uVar2 == uVar1;
    if (bVar3) {
      *(uint *)(param_4 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
      uVar1 = uVar2;
    }
    UNLOCK();
  } while (!bVar3);
  return uVar1;
}

