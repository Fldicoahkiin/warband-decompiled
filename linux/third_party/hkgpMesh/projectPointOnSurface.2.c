// hkgpMesh::projectPointOnSurface(float, hkVector4f&, int) const  Linux 0x13e4260

/* hkgpMesh::projectPointOnSurface(float, hkVector4f&, int) const */

float __thiscall
hkgpMesh::projectPointOnSurface(hkgpMesh *this,float param_1,hkVector4f *param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  float fVar7;
  float fVar8;
  undefined8 extraout_XMM0_Qb;
  float fVar9;
  undefined8 extraout_XMM0_Qb_00;
  undefined1 auVar6 [16];
  undefined1 auVar10 [16];
  float fVar11;
  float fVar13;
  float fVar14;
  undefined1 in_XMM4 [16];
  undefined1 auVar12 [16];
  float fVar15;
  float local_2a8;
  uint local_268;
  uint uStack_264;
  uint uStack_260;
  uint uStack_25c;
  float local_258 [4];
  float *local_248;
  int local_240;
  int local_23c;
  float local_238 [130];
  
  local_258[0] = 0.0;
  local_258[1] = 0.0;
  local_258[2] = 0.0;
  local_258[3] = 0.0;
  local_248 = local_238;
  local_240 = 0;
  local_23c = -0x7fffffe0;
  if (param_3 < 0x21) {
    if (param_3 < 1) {
      local_2a8 = hkMath::hkSse_floatThree._0_4_;
      in_XMM4 = hkMath::hkSse_floatThree;
      goto LAB_013e43ca;
    }
  }
  else {
    iVar4 = 0x40;
    if (0x3f < param_3) {
      iVar4 = param_3;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_248,iVar4,0x10);
  }
  iVar4 = 0;
  local_2a8 = 3.0;
  do {
    iVar4 = iVar4 + 1;
    auVar10._0_8_ =
         squaredDistanceToPoint
                   (this,param_2,(hkVector4f *)local_258,(hkVector4fComparison *)&local_268);
    auVar10._8_8_ = extraout_XMM0_Qb;
    auVar12 = rsqrtps(in_XMM4,auVar10);
    fVar5 = (float)auVar10._0_8_;
    fVar7 = (float)((ulong)auVar10._0_8_ >> 0x20);
    fVar8 = (float)extraout_XMM0_Qb;
    fVar9 = (float)((ulong)extraout_XMM0_Qb >> 0x20);
    fVar11 = auVar12._0_4_;
    fVar13 = auVar12._4_4_;
    fVar14 = auVar12._8_4_;
    fVar15 = auVar12._12_4_;
    pfVar1 = local_248 + (long)local_240 * 4;
    in_XMM4._0_4_ = 3.0 - fVar5 * fVar11 * fVar11;
    in_XMM4._4_4_ = 3.0 - fVar7 * fVar13 * fVar13;
    in_XMM4._8_4_ = 3.0 - fVar8 * fVar14 * fVar14;
    in_XMM4._12_4_ = 3.0 - fVar9 * fVar15 * fVar15;
    fVar5 = (param_1 -
            (float)(~-(uint)(fVar5 <= 0.0) & (uint)(fVar11 * 0.5 * in_XMM4._0_4_ * fVar5) ^
                   local_268 & 0x80000000)) * 0.5 * local_258[0] + *(float *)param_2;
    fVar7 = (param_1 -
            (float)(~-(uint)(fVar7 <= 0.0) & (uint)(fVar13 * 0.5 * in_XMM4._4_4_ * fVar7) ^
                   uStack_264 & 0x80000000)) * 0.5 * local_258[1] + *(float *)(param_2 + 4);
    fVar8 = (param_1 -
            (float)(~-(uint)(fVar8 <= 0.0) & (uint)(fVar14 * 0.5 * in_XMM4._8_4_ * fVar8) ^
                   uStack_260 & 0x80000000)) * 0.5 * local_258[2] + *(float *)(param_2 + 8);
    fVar9 = (param_1 -
            (float)(~-(uint)(fVar9 <= 0.0) & (uint)(fVar15 * 0.5 * in_XMM4._12_4_ * fVar9) ^
                   uStack_25c & 0x80000000)) * 0.5 * local_258[3] + *(float *)(param_2 + 0xc);
    *(float *)param_2 = fVar5;
    *(float *)(param_2 + 4) = fVar7;
    *(float *)(param_2 + 8) = fVar8;
    *(float *)(param_2 + 0xc) = fVar9;
    *pfVar1 = fVar5;
    pfVar1[1] = fVar7;
    pfVar1[2] = fVar8;
    pfVar1[3] = fVar9;
    local_240 = local_240 + 1;
  } while (iVar4 != param_3);
LAB_013e43ca:
  fVar5 = 0.0;
  fVar7 = 0.0;
  fVar8 = 0.0;
  fVar9 = 0.0;
  *(undefined4 *)param_2 = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  if (0 < local_240) {
    pfVar1 = local_248 + 4;
    pfVar3 = local_248;
    while( true ) {
      pfVar2 = pfVar1;
      fVar5 = fVar5 + *pfVar3;
      fVar7 = fVar7 + pfVar3[1];
      fVar8 = fVar8 + pfVar3[2];
      fVar9 = fVar9 + pfVar3[3];
      *(float *)param_2 = fVar5;
      *(float *)(param_2 + 4) = fVar7;
      *(float *)(param_2 + 8) = fVar8;
      *(float *)(param_2 + 0xc) = fVar9;
      if (pfVar2 == local_248 + 4 + (ulong)(local_240 - 1) * 4) break;
      pfVar1 = pfVar2 + 4;
      pfVar3 = pfVar2;
    }
  }
  fVar11 = (float)local_240;
  auVar12._4_4_ = fVar11;
  auVar12._0_4_ = fVar11;
  auVar12._8_4_ = fVar11;
  auVar12._12_4_ = fVar11;
  auVar10 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar12);
  *(float *)param_2 = auVar10._0_4_ * fVar5;
  *(float *)(param_2 + 4) = auVar10._4_4_ * fVar7;
  *(float *)(param_2 + 8) = auVar10._8_4_ * fVar8;
  *(float *)(param_2 + 0xc) = auVar10._12_4_ * fVar9;
  auVar6._0_8_ = squaredDistanceToPoint
                           (this,param_2,(hkVector4f *)local_258,(hkVector4fComparison *)&local_268)
  ;
  auVar6._8_8_ = extraout_XMM0_Qb_00;
  local_240 = 0;
  auVar10 = rsqrtps(in_XMM4,auVar6);
  fVar5 = (float)auVar6._0_8_;
  fVar7 = auVar10._0_4_;
  if (-1 < local_23c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_248,local_23c << 4);
  }
  return (float)(~-(uint)(fVar5 <= 0.0) &
                 (uint)(fVar7 * 0.5 * (local_2a8 - fVar5 * fVar7 * fVar7) * fVar5) ^
                local_268 & 0x80000000);
}

