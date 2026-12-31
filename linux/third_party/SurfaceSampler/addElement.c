// hkGeometryProcessing::SurfaceSampler::addElement(hkVector4f const&, hkVector4f const&, hkVector4f const&, int)  Linux 0x13af660

/* hkGeometryProcessing::SurfaceSampler::addElement(hkVector4f const&, hkVector4f const&, hkVector4f
   const&, int) */

void __thiscall
hkGeometryProcessing::SurfaceSampler::addElement
          (SurfaceSampler *this,hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,
          int param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 in_XMM3 [16];
  undefined1 auVar10 [16];
  
  uVar2 = *(uint *)(this + 8);
  if (uVar2 == (*(uint *)(this + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,8);
    uVar2 = *(uint *)(this + 8);
  }
  *(uint *)(this + 8) = uVar2 + 1;
  puVar1 = (undefined4 *)(*(long *)this + (long)(int)uVar2 * 8);
  puVar1[1] = param_4;
  *puVar1 = *(undefined4 *)(this + 0x10);
  fVar4 = *(float *)param_3 - *(float *)param_1;
  fVar5 = *(float *)(param_3 + 4) - *(float *)(param_1 + 4);
  fVar6 = *(float *)(param_3 + 8) - *(float *)(param_1 + 8);
  fVar7 = *(float *)param_2 - *(float *)param_1;
  fVar8 = *(float *)(param_2 + 4) - *(float *)(param_1 + 4);
  fVar9 = *(float *)(param_2 + 8) - *(float *)(param_1 + 8);
  fVar3 = fVar5 * fVar7 - fVar8 * fVar4;
  fVar5 = fVar6 * fVar8 - fVar9 * fVar5;
  fVar6 = fVar4 * fVar9 - fVar7 * fVar6;
  fVar5 = fVar5 * fVar5;
  fVar6 = fVar6 * fVar6;
  fVar3 = fVar3 * fVar3;
  fVar4 = fVar3 + fVar6 + fVar5;
  auVar10._4_4_ = fVar3 + fVar6 + fVar5;
  auVar10._0_4_ = fVar4;
  auVar10._8_4_ = fVar3 + fVar6 + fVar5;
  auVar10._12_4_ = fVar3 + fVar6 + fVar5;
  auVar10 = rsqrtps(in_XMM3,auVar10);
  fVar3 = auVar10._0_4_;
  *(float *)(this + 0x10) =
       (float)(~-(uint)(fVar4 <= 0.0) &
              (uint)(fVar3 * (float)0x3f000000 * ((float)0x40400000 - fVar4 * fVar3 * fVar3) * fVar4
                    )) + *(float *)(this + 0x10);
  return;
}

