// hkgpConvexHullImpl::getSpan(hkVector4f const&, hkSimdFloat32&, hkSimdFloat32&) const  Linux 0x13c5090

/* hkgpConvexHullImpl::getSpan(hkVector4f const&, hkSimdFloat32&, hkSimdFloat32&) const */

float __thiscall
hkgpConvexHullImpl::getSpan
          (hkgpConvexHullImpl *this,hkVector4f *param_1,hkSimdFloat32 *param_2,
          hkSimdFloat32 *param_3)

{
  hkArrayBase *phVar1;
  float fVar2;
  uint local_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  undefined8 local_48;
  float fStack_40;
  int iStack_3c;
  
  local_68 = *(uint *)param_1 ^ 0x80000000;
  uStack_64 = *(uint *)(param_1 + 4) ^ 0x80000000;
  uStack_60 = *(uint *)(param_1 + 8) ^ 0x80000000;
  uStack_5c = *(uint *)(param_1 + 0xc) ^ 0x80000000;
  if (*(int *)(this + 0x80) == 0) {
    local_48 = 0;
    fStack_40 = 0.0;
    iStack_3c = -0x80000000;
    fetchWorldPositions<hkgpConvexHullImpl::PositionAsSource>(this,(hkArray *)&local_48);
    hkGeometryProcessing::buildTransposedArray((hkArray *)&local_48,(hkArray *)(this + 0x78));
    fStack_40 = 0.0;
    if (-1 < iStack_3c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_48,iStack_3c << 4);
    }
  }
  phVar1 = (hkArrayBase *)(this + 0x78);
  hkGeometryProcessing::getSupportingVertex(phVar1,param_1,(hkVector4f *)&local_58);
  if (*(int *)(this + 0x80) == 0) {
    fStack_40 = 0.0;
    local_48 = 0;
    iStack_3c = -0x80000000;
    fetchWorldPositions<hkgpConvexHullImpl::PositionAsSource>(this,(hkArray *)&local_48);
    hkGeometryProcessing::buildTransposedArray((hkArray *)&local_48,(hkArray *)phVar1);
    fStack_40 = 0.0;
    if (-1 < iStack_3c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_48,iStack_3c << 4);
    }
  }
  hkGeometryProcessing::getSupportingVertex(phVar1,(hkVector4f *)&local_68,(hkVector4f *)&local_48);
  local_58 = *(float *)param_1 * local_58;
  fStack_54 = *(float *)(param_1 + 4) * fStack_54;
  fStack_50 = *(float *)(param_1 + 8) * fStack_50;
  *(float *)param_3 = fStack_50 + fStack_54 + local_58;
  *(float *)(param_3 + 4) = fStack_50 + fStack_54 + local_58;
  *(float *)(param_3 + 8) = fStack_50 + fStack_54 + local_58;
  *(float *)(param_3 + 0xc) = fStack_50 + fStack_54 + local_58;
  local_48._0_4_ = *(float *)param_1 * (float)local_48;
  local_48._4_4_ = *(float *)(param_1 + 4) * local_48._4_4_;
  fStack_40 = *(float *)(param_1 + 8) * fStack_40;
  fVar2 = fStack_40 + local_48._4_4_ + (float)local_48;
  *(float *)param_2 = fVar2;
  *(float *)(param_2 + 4) = fStack_40 + local_48._4_4_ + (float)local_48;
  *(float *)(param_2 + 8) = fStack_40 + local_48._4_4_ + (float)local_48;
  *(float *)(param_2 + 0xc) = fStack_40 + local_48._4_4_ + (float)local_48;
  return *(float *)param_3 - fVar2;
}

