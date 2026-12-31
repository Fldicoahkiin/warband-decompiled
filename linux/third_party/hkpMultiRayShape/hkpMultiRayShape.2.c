// hkpMultiRayShape::hkpMultiRayShape(hkpMultiRayShape::Ray const*, int, float)  Linux 0x1236e20

/* hkpMultiRayShape::hkpMultiRayShape(hkpMultiRayShape::Ray const*, int, float) */

void __thiscall
hkpMultiRayShape::hkpMultiRayShape(hkpMultiRayShape *this,Ray *param_1,int param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar24;
  undefined1 in_XMM6 [16];
  undefined1 auVar23 [16];
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  this[0xc] = (hkpMultiRayShape)0x21;
  this[0xd] = (hkpMultiRayShape)0x4;
  this[0xe] = (hkpMultiRayShape)0x0;
  this[0xf] = (hkpMultiRayShape)0x0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__hkpMultiRayShape_019c46f0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  *(float *)(this + 0x28) = param_3;
  if (param_2 < 1) {
    pfVar10 = (float *)0x0;
    iVar9 = 0;
  }
  else {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x18,param_2,0x20);
    iVar9 = *(int *)(this + 0x20);
    pfVar10 = *(float **)(this + 0x18);
  }
  iVar11 = param_2 + -1;
  *(int *)(this + 0x20) = iVar9 + param_2;
  if (-1 < iVar11) {
    do {
      fVar1 = *(float *)param_1;
      fVar2 = *(float *)(param_1 + 4);
      fVar3 = *(float *)(param_1 + 8);
      fVar4 = *(float *)(param_1 + 0xc);
      iVar11 = iVar11 + -1;
      *pfVar10 = fVar1;
      pfVar10[1] = fVar2;
      pfVar10[2] = fVar3;
      pfVar10[3] = fVar4;
      fVar5 = *(float *)(param_1 + 0x10);
      fVar6 = *(float *)(param_1 + 0x14);
      fVar7 = *(float *)(param_1 + 0x18);
      fVar8 = *(float *)(param_1 + 0x1c);
      pfVar10[4] = fVar5;
      pfVar10[5] = fVar6;
      pfVar10[6] = fVar7;
      pfVar10[7] = fVar8;
      fVar18 = fVar5 - fVar1;
      fVar19 = fVar6 - fVar2;
      fVar20 = fVar7 - fVar3;
      fVar12 = fVar18 * fVar18;
      fVar14 = fVar19 * fVar19;
      fVar16 = fVar20 * fVar20;
      fVar13 = fVar16 + fVar14 + fVar12;
      fVar15 = fVar16 + fVar14 + fVar12;
      fVar17 = fVar16 + fVar14 + fVar12;
      fVar16 = fVar16 + fVar14 + fVar12;
      auVar23._4_4_ = fVar15;
      auVar23._0_4_ = fVar13;
      auVar23._8_4_ = fVar17;
      auVar23._12_4_ = fVar16;
      auVar23 = rsqrtps(in_XMM6,auVar23);
      fVar22 = auVar23._0_4_;
      fVar24 = auVar23._4_4_;
      fVar12 = auVar23._8_4_;
      fVar14 = auVar23._12_4_;
      fVar12 = fVar12 * (float)0x3f000000 * ((float)0x40400000 - fVar17 * fVar12 * fVar12);
      fVar14 = fVar14 * (float)0x3f000000 * ((float)0x40400000 - fVar16 * fVar14 * fVar14);
      fVar21 = (float)(~-(uint)(fVar16 <= 0.0) & (uint)(fVar16 * fVar14));
      in_XMM6._4_4_ = ~-(uint)(fVar17 <= 0.0) & (uint)(fVar17 * fVar12);
      in_XMM6._0_4_ = fVar3;
      in_XMM6._8_4_ = fVar4;
      in_XMM6._12_4_ = fVar21;
      *pfVar10 = fVar1;
      pfVar10[1] = fVar2;
      pfVar10[2] = fVar3;
      pfVar10[3] = fVar21;
      fVar1 = *(float *)(this + 0x28);
      pfVar10[4] = fVar1 * (float)(~-(uint)(fVar13 <= 0.0) &
                                  (uint)(fVar22 * (float)0x3f000000 *
                                        ((float)0x40400000 - fVar13 * fVar22 * fVar22))) * fVar18 +
                   fVar5;
      pfVar10[5] = fVar1 * (float)(~-(uint)(fVar15 <= 0.0) &
                                  (uint)(fVar24 * (float)0x3f000000 *
                                        ((float)0x40400000 - fVar15 * fVar24 * fVar24))) * fVar19 +
                   fVar6;
      pfVar10[6] = fVar1 * (float)(~-(uint)(fVar17 <= 0.0) & (uint)fVar12) * fVar20 + fVar7;
      pfVar10[7] = fVar1 * (float)(~-(uint)(fVar16 <= 0.0) & (uint)fVar14) * (fVar8 - fVar4) + fVar8
      ;
      pfVar10 = pfVar10 + 8;
      param_1 = param_1 + 0x20;
    } while (iVar11 != -1);
  }
  return;
}

