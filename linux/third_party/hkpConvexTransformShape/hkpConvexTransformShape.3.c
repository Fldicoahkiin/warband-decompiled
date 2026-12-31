// hkpConvexTransformShape::hkpConvexTransformShape(hkpConvexShape const*, hkQsTransformf const&, hkpShapeContainer::ReferencePolicy)  Linux 0x122ff10

/* hkpConvexTransformShape::hkpConvexTransformShape(hkpConvexShape const*, hkQsTransformf const&,
   hkpShapeContainer::ReferencePolicy) */

void __thiscall
hkpConvexTransformShape::hkpConvexTransformShape
          (hkpConvexTransformShape *this,long param_1,hkQsTransformf *param_2)

{
                    /* WARNING: Load size is inaccurate */
  hkpConvexTransformShapeBase::hkpConvexTransformShapeBase
            (*(hkpConvexTransformShapeBase **)(param_1 + 0x18),this,0xb,param_1);
  *(undefined ***)this = &PTR__hkpConvexTransformShape_019c3fb0;
  setTransform(this,param_2);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
  return;
}

