// hkQsTransformf::set4x4ColumnMajor(float const*)  Linux 0x138d2d0

/* hkQsTransformf::set4x4ColumnMajor(float const*) */

bool __thiscall hkQsTransformf::set4x4ColumnMajor(hkQsTransformf *this,float *param_1)

{
  hkMatrix4f ahStack_138 [64];
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  char local_17;
  
  hkMatrix4f::set4x4ColumnMajor(ahStack_138,param_1);
  hkMatrixDecompositionImpl<float>::decomposeMatrix(ahStack_138,(Decomposition *)&local_f8);
  *(undefined8 *)this = local_f8;
  *(undefined8 *)(this + 8) = uStack_f0;
  *(undefined8 *)(this + 0x10) = local_e8;
  *(undefined8 *)(this + 0x18) = uStack_e0;
  *(undefined8 *)(this + 0x20) = local_d8;
  *(undefined8 *)(this + 0x28) = uStack_d0;
  return local_17 == '\0';
}

