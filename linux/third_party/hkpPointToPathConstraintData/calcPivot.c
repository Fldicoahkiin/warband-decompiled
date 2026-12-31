// hkpPointToPathConstraintData::calcPivot(hkTransformf const&, hkVector4f&) const  Linux 0x12464f0

/* hkpPointToPathConstraintData::calcPivot(hkTransformf const&, hkVector4f&) const */

void __thiscall
hkpPointToPathConstraintData::calcPivot
          (hkpPointToPathConstraintData *this,hkTransformf *param_1,hkVector4f *param_2)

{
  hkVector4f::setTransformedPos(param_2,param_1,(hkVector4f *)(this + 0x80));
  return;
}

