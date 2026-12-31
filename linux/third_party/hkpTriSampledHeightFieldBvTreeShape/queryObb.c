// hkpTriSampledHeightFieldBvTreeShape::queryObb(hkTransformf const&, hkVector4f const&, float, hkArray<unsigned int, hkContainerHeapAllocator>&) const  Linux 0x1220ae0

/* hkpTriSampledHeightFieldBvTreeShape::queryObb(hkTransformf const&, hkVector4f const&, float,
   hkArray<unsigned int, hkContainerHeapAllocator>&) const */

void __thiscall
hkpTriSampledHeightFieldBvTreeShape::queryObb
          (hkpTriSampledHeightFieldBvTreeShape *this,hkTransformf *param_1,hkVector4f *param_2,
          float param_3,hkArray *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  fVar6 = *(float *)param_2;
  fVar1 = *(float *)(param_2 + 4);
  fVar2 = *(float *)(param_2 + 8);
  fVar3 = ABS(fVar6 * *(float *)param_1) + ABS(fVar1 * *(float *)(param_1 + 0x10)) +
          param_3 + ABS(fVar2 * *(float *)(param_1 + 0x20));
  fVar4 = ABS(fVar6 * *(float *)(param_1 + 4)) + ABS(fVar1 * *(float *)(param_1 + 0x14)) +
          param_3 + ABS(fVar2 * *(float *)(param_1 + 0x24));
  fVar5 = ABS(fVar6 * *(float *)(param_1 + 8)) + ABS(fVar1 * *(float *)(param_1 + 0x18)) +
          param_3 + ABS(fVar2 * *(float *)(param_1 + 0x28));
  fVar6 = ABS(fVar6 * *(float *)(param_1 + 0xc)) + ABS(fVar1 * *(float *)(param_1 + 0x1c)) +
          param_3 + ABS(fVar2 * *(float *)(param_1 + 0x2c));
  local_18 = fVar3 + *(float *)(param_1 + 0x30);
  fStack_14 = fVar4 + *(float *)(param_1 + 0x34);
  fStack_10 = fVar5 + *(float *)(param_1 + 0x38);
  fStack_c = fVar6 + *(float *)(param_1 + 0x3c);
  local_28 = -fVar3 + *(float *)(param_1 + 0x30);
  fStack_24 = -fVar4 + *(float *)(param_1 + 0x34);
  fStack_20 = -fVar5 + *(float *)(param_1 + 0x38);
  fStack_1c = -fVar6 + *(float *)(param_1 + 0x3c);
  (**(code **)(*(long *)this + 0x98))(this,&local_28,param_4);
  return;
}

