// hkQsTransformf::setFromTransform(hkTransformf const&)  Linux 0x138d320

/* hkQsTransformf::setFromTransform(hkTransformf const&) */

bool __thiscall hkQsTransformf::setFromTransform(hkQsTransformf *this,hkTransformf *param_1)

{
  hkMatrix4f ahStack_138 [64];
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  char cStack_17;
  
  hkMatrix4f::set4x4ColumnMajor(ahStack_138,(float *)param_1);
  hkMatrixDecompositionImpl<float>::decomposeMatrix(ahStack_138,(Decomposition *)&uStack_f8);
  *(undefined8 *)this = uStack_f8;
  *(undefined8 *)(this + 8) = uStack_f0;
  *(undefined8 *)(this + 0x10) = uStack_e8;
  *(undefined8 *)(this + 0x18) = uStack_e0;
  *(undefined8 *)(this + 0x20) = uStack_d8;
  *(undefined8 *)(this + 0x28) = uStack_d0;
  return cStack_17 == '\0';
}

