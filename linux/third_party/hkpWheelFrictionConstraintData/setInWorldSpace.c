// hkpWheelFrictionConstraintData::setInWorldSpace(hkTransformf const&, hkTransformf const&, hkVector4f const&, hkVector4f const&, hkVector4f const&)  Linux 0x1249a90

/* hkpWheelFrictionConstraintData::setInWorldSpace(hkTransformf const&, hkTransformf const&,
   hkVector4f const&, hkVector4f const&, hkVector4f const&) */

void __thiscall
hkpWheelFrictionConstraintData::setInWorldSpace
          (hkpWheelFrictionConstraintData *this,hkTransformf *param_1,hkTransformf *param_2,
          hkVector4f *param_3,hkVector4f *param_4,hkVector4f *param_5)

{
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  fStack_40 = *(float *)(param_5 + 4) * *(float *)param_4 -
              *(float *)(param_4 + 4) * *(float *)param_5;
  local_48 = *(float *)(param_5 + 8) * *(float *)(param_4 + 4) -
             *(float *)(param_4 + 8) * *(float *)(param_5 + 4);
  fStack_44 = *(float *)param_5 * *(float *)(param_4 + 8) -
              *(float *)param_4 * *(float *)(param_5 + 8);
  fStack_3c = *(float *)(param_5 + 0xc) * *(float *)(param_4 + 0xc) -
              *(float *)(param_4 + 0xc) * *(float *)(param_5 + 0xc);
  hkVector4f::setRotatedInverseDir
            ((hkVector4f *)(this + 0x30),(hkMatrix3f *)param_1,(hkVector4f *)&local_48);
  hkVector4f::setRotatedInverseDir((hkVector4f *)(this + 0x40),(hkMatrix3f *)param_1,param_4);
  hkVector4f::setRotatedInverseDir((hkVector4f *)(this + 0x50),(hkMatrix3f *)param_1,param_5);
  hkVector4f::setTransformedInversePos((hkVector4f *)(this + 0x60),param_1,param_3);
  hkVector4f::setRotatedInverseDir
            ((hkVector4f *)(this + 0x70),(hkMatrix3f *)param_2,(hkVector4f *)&local_48);
  hkVector4f::setRotatedInverseDir((hkVector4f *)(this + 0x80),(hkMatrix3f *)param_2,param_4);
  hkVector4f::setRotatedInverseDir((hkVector4f *)(this + 0x90),(hkMatrix3f *)param_2,param_5);
  hkVector4f::setTransformedInversePos((hkVector4f *)(this + 0xa0),param_2,param_3);
  return;
}

