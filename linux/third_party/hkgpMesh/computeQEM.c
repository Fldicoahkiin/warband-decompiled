// hkgpMesh::computeQEM(hkgpMeshBase::Edge)  Linux 0x13da5b0

/* hkgpMesh::computeQEM(hkgpMeshBase::Edge) */

void hkgpMesh::computeQEM(undefined8 param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  int iVar7;
  undefined1 auVar8 [12];
  long lVar9;
  byte bVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  float fVar14;
  float fVar15;
  float fVar19;
  undefined8 extraout_XMM1_Qa;
  float fVar20;
  undefined1 in_XMM1 [16];
  undefined8 extraout_XMM1_Qb;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar24 [16];
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float local_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  long local_168;
  undefined8 local_160;
  float local_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float local_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float local_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  undefined1 *local_128;
  int local_120;
  int local_11c;
  undefined1 local_118 [256];
  
  local_128 = local_118;
  local_120 = 0;
  local_11c = -0x7ffffff0;
  local_168 = param_2;
  local_160 = param_3;
  hkgpTopology::
  Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>::
  applyFan<hkgpMesh::FanEdgeCollector>
            ((Edge<hkgpMeshBase::Edge,hkgpMeshBase::Vertex,hkgpMeshBase::Triangle,hkgpMeshBase::Vertex*>
              *)&local_168,(FanEdgeCollector *)&local_128);
  auVar16 = hkMath::hkSse_floatThree;
  if (local_120 < 1) {
    fVar30 = 0.0;
    fVar26 = 0.0;
    fVar27 = 0.0;
    fVar28 = 0.0;
    fVar29 = 0.0;
  }
  else {
    fVar30 = 0.0;
    lVar11 = 0;
    fVar26 = 0.0;
    fVar27 = 0.0;
    fVar28 = 0.0;
    fVar29 = 0.0;
    auVar24 = hkMath::hkSse_floatThree;
    do {
      lVar1 = *(long *)(local_128 + lVar11 * 0x10);
      lVar9 = *(long *)((long)(local_128 + lVar11 * 0x10) + 8);
      lVar2 = *(long *)(lVar1 + 0x10);
      lVar12 = (long)(int)lVar9;
      lVar3 = *(long *)(lVar1 + 0x18);
      lVar4 = *(long *)(lVar1 + 0x20);
      fVar21 = *(float *)(lVar3 + 0x20) - *(float *)(lVar2 + 0x20);
      fVar22 = *(float *)(lVar3 + 0x24) - *(float *)(lVar2 + 0x24);
      fVar23 = *(float *)(lVar3 + 0x28) - *(float *)(lVar2 + 0x28);
      uVar5 = *(ulong *)(lVar1 + 0x28 + lVar12 * 8);
      fVar15 = *(float *)(lVar4 + 0x20) - *(float *)(lVar2 + 0x20);
      fVar19 = *(float *)(lVar4 + 0x24) - *(float *)(lVar2 + 0x24);
      fVar20 = *(float *)(lVar4 + 0x28) - *(float *)(lVar2 + 0x28);
      uVar13 = uVar5 & 0xfffffffffffffffc;
      fVar14 = fVar19 * fVar21 - fVar22 * fVar15;
      fVar19 = fVar20 * fVar22 - fVar23 * fVar19;
      fVar20 = fVar15 * fVar23 - fVar21 * fVar20;
      fVar19 = fVar19 * fVar19;
      fVar20 = fVar20 * fVar20;
      fVar14 = fVar14 * fVar14;
      fVar15 = fVar14 + fVar20 + fVar19;
      fVar21 = fVar14 + fVar20 + fVar19;
      fVar22 = fVar14 + fVar20 + fVar19;
      fVar14 = fVar14 + fVar20 + fVar19;
      auVar6._4_4_ = fVar21;
      auVar6._0_4_ = fVar15;
      auVar6._8_4_ = fVar22;
      auVar6._12_4_ = fVar14;
      auVar24 = rsqrtps(auVar24,auVar6);
      fVar19 = auVar24._0_4_;
      fVar20 = auVar24._4_4_;
      fVar23 = auVar24._8_4_;
      fVar25 = auVar24._12_4_;
      local_178 = auVar16._0_4_;
      fStack_174 = auVar16._4_4_;
      fStack_170 = auVar16._8_4_;
      fStack_16c = auVar16._12_4_;
      auVar24._0_4_ = local_178 - fVar15 * fVar19 * fVar19;
      auVar24._4_4_ = fStack_174 - fVar21 * fVar20 * fVar20;
      auVar24._8_4_ = fStack_170 - fVar22 * fVar23 * fVar23;
      auVar24._12_4_ = fStack_16c - fVar14 * fVar25 * fVar25;
      in_XMM1._0_4_ = fVar19 * 0.5 * auVar24._0_4_ * fVar15;
      in_XMM1._4_4_ = fVar20 * 0.5 * auVar24._4_4_ * fVar21;
      in_XMM1._8_4_ = fVar23 * 0.5 * auVar24._8_4_ * fVar22;
      in_XMM1._12_4_ = fVar25 * 0.5 * auVar24._12_4_ * fVar14;
      fVar26 = fVar26 + (float)(~-(uint)(fVar15 <= 0.0) & (uint)in_XMM1._0_4_);
      fVar27 = fVar27 + (float)(~-(uint)(fVar21 <= 0.0) & (uint)in_XMM1._4_4_);
      fVar28 = fVar28 + (float)(~-(uint)(fVar22 <= 0.0) & (uint)in_XMM1._8_4_);
      fVar29 = fVar29 + (float)(~-(uint)(fVar14 <= 0.0) & (uint)in_XMM1._12_4_);
      if (uVar13 != 0) {
        lVar2 = *(long *)(lVar1 + 0x10 + lVar12 * 8);
        local_158 = *(float *)(lVar2 + 0x20);
        fStack_154 = *(float *)(lVar2 + 0x24);
        fStack_150 = *(float *)(lVar2 + 0x28);
        fStack_14c = *(float *)(lVar2 + 0x2c);
        bVar10 = (char)lVar9 * '\x02';
        lVar2 = *(long *)(lVar1 + 0x10 + (ulong)(0x12 >> (bVar10 & 0x1f) & 3) * 8);
        local_148 = *(float *)(lVar2 + 0x20) - local_158;
        fStack_144 = *(float *)(lVar2 + 0x24) - fStack_154;
        fStack_140 = *(float *)(lVar2 + 0x28) - fStack_150;
        fStack_13c = *(float *)(lVar2 + 0x2c) - fStack_14c;
        lVar2 = *(long *)(uVar13 + 0x10 + (ulong)(0x12 >> ((byte)uVar5 & 3) * '\x02' & 3) * 8);
        local_138 = *(float *)(lVar2 + 0x20) - local_158;
        fStack_134 = *(float *)(lVar2 + 0x24) - fStack_154;
        fStack_130 = *(float *)(lVar2 + 0x28) - fStack_150;
        fStack_12c = *(float *)(lVar2 + 0x2c) - fStack_14c;
        lVar1 = *(long *)(lVar1 + 0x10 + (ulong)(9 >> (bVar10 & 0x1f) & 3) * 8);
        local_158 = *(float *)(lVar1 + 0x20) - local_158;
        fStack_154 = *(float *)(lVar1 + 0x24) - fStack_154;
        fStack_150 = *(float *)(lVar1 + 0x28) - fStack_150;
        fStack_14c = *(float *)(lVar1 + 0x2c) - fStack_14c;
        fVar14 = (float)hkMatrix3f::getDeterminant((hkMatrix3f *)&local_158);
        in_XMM1._8_8_ = extraout_XMM1_Qb;
        in_XMM1._0_8_ = extraout_XMM1_Qa;
        fVar30 = fVar30 + fVar14 * fVar14;
      }
      iVar7 = (int)lVar11;
      lVar11 = lVar11 + 1;
    } while (iVar7 + 1 < local_120);
  }
  auVar16._4_4_ = fVar27;
  auVar16._0_4_ = fVar26;
  auVar16._8_4_ = fVar28;
  auVar16._12_4_ = fVar29;
  auVar16 = rcpps(in_XMM1,auVar16);
  lVar11 = *(long *)(local_168 + 0x10 + (long)(int)local_160 * 8);
  local_120 = 0;
  auVar8._4_8_ = auVar16._8_8_;
  auVar8._0_4_ = *(undefined4 *)(lVar11 + 0x44);
  auVar17._0_8_ = auVar8._0_8_ << 0x20;
  auVar17._8_4_ = *(undefined4 *)(lVar11 + 0x48);
  auVar17._12_4_ = *(undefined4 *)(lVar11 + 0x4c);
  auVar18._4_12_ = auVar17._4_12_;
  auVar18._0_4_ = ((float)0x40000000 - fVar26 * auVar16._0_4_) * auVar16._0_4_ * fVar30;
  *(undefined1 (*) [16])(lVar11 + 0x40) = auVar18;
  if (-1 < local_11c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_128,local_11c << 4);
  }
  return;
}

