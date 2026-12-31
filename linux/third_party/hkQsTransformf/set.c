// hkQsTransformf::set(hkMatrix4f const&)  Linux 0x138d280

/* hkQsTransformf::set(hkMatrix4f const&) */

bool __thiscall hkQsTransformf::set(hkQsTransformf *this,hkMatrix4f *param_1)

{
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  char local_17;
  
  hkMatrixDecompositionImpl<float>::decomposeMatrix(param_1,(Decomposition *)&local_f8);
  *(undefined8 *)this = local_f8;
  *(undefined8 *)(this + 8) = uStack_f0;
  *(undefined8 *)(this + 0x10) = local_e8;
  *(undefined8 *)(this + 0x18) = uStack_e0;
  *(undefined8 *)(this + 0x20) = local_d8;
  *(undefined8 *)(this + 0x28) = uStack_d0;
  return local_17 == '\0';
}

