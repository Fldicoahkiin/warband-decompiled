// hkgpMesh::generateConcaveEdges(float, hkArray<hkVector4f, hkContainerHeapAllocator>&, unsigned int, hkgpJobQueue*) const  Linux 0x13e3730

/* hkgpMesh::generateConcaveEdges(float, hkArray<hkVector4f, hkContainerHeapAllocator>&, unsigned
   int, hkgpJobQueue*) const */

void __thiscall
hkgpMesh::generateConcaveEdges
          (hkgpMesh *this,float param_1,hkArray *param_2,uint param_3,hkgpJobQueue *param_4)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  ulong extraout_RAX;
  byte bVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong in_R11;
  int iVar14;
  long *plVar15;
  undefined8 *in_FS_OFFSET;
  float extraout_XMM0_Da;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined4 uVar26;
  uint local_148;
  uint uStack_144;
  uint uStack_140;
  uint uStack_13c;
  uint local_108;
  uint uStack_104;
  uint uStack_100;
  uint uStack_fc;
  ConcaveEdgeJob *local_f8 [2];
  long local_e8;
  int local_e0;
  int local_dc;
  undefined1 local_d8 [8];
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined4 local_44;
  
  plVar9 = *(long **)(this + 0x30);
  local_e8 = 0;
  local_e0 = 0;
  uVar6 = (ulong)(~-(uint)(param_3 == 0) & 0x3c);
  local_dc = -0x80000000;
  uVar3 = *(undefined8 *)(&DAT_014f7ff0 + uVar6 * 4);
  uVar4 = *(undefined8 *)(&UNK_014f7ff8 + uVar6 * 4);
  local_f8[0] = (ConcaveEdgeJob *)0x0;
  if (plVar9 != (long *)0x0) {
    do {
      while( true ) {
        fVar23 = *(float *)(plVar9 + 8);
        fVar24 = *(float *)((long)plVar9 + 0x44);
        fVar25 = *(float *)(plVar9 + 9);
        auVar17._4_4_ = -(uint)!NAN(fVar24);
        auVar17._0_4_ = -(uint)!NAN(fVar23);
        auVar17._8_4_ = -(uint)!NAN(fVar25);
        auVar17._12_4_ = -(uint)!NAN(*(float *)((long)plVar9 + 0x4c));
        uVar5 = movmskps((int)uVar6,auVar17);
        uVar6 = (ulong)(uVar5 & 7);
        if ((uVar5 & 7) == 7) break;
        plVar9 = (long *)*plVar9;
        if (plVar9 == (long *)0x0) goto LAB_013e38d0;
      }
      if (ABS((fVar25 * fVar25 + fVar24 * fVar24 + fVar23 * fVar23) - (float)0x3f800000) < 0.0001) {
        iVar14 = 0;
        plVar15 = plVar9;
        do {
          auVar17 = (undefined1  [16])g_vectorfConstants._48_16_;
          bVar8 = (char)iVar14 * '\x02';
          uVar6 = plVar15[2];
          uVar13 = (ulong)(9 >> (bVar8 & 0x1f) & 3);
          lVar10 = plVar9[uVar13 + 2];
          if (*(float *)(uVar6 + 0x20) < *(float *)(lVar10 + 0x20)) {
LAB_013e3a58:
            uVar11 = plVar15[5];
            uVar12 = uVar11 & 0xfffffffffffffffc;
LAB_013e3a63:
            _local_d8 = *(undefined1 (*) [16])(plVar9 + 8);
            if (uVar12 != 0) {
              fVar23 = *(float *)(uVar12 + 0x40);
              fVar24 = *(float *)(uVar12 + 0x44);
              fVar25 = *(float *)(uVar12 + 0x48);
              fVar20 = *(float *)(uVar12 + 0x4c);
              auVar19._4_4_ = -(uint)(!NAN(fVar24) && !NAN(fVar24));
              auVar19._0_4_ = -(uint)(!NAN(fVar23) && !NAN(fVar23));
              auVar19._8_4_ = -(uint)(!NAN(fVar25) && !NAN(fVar25));
              auVar19._12_4_ = -(uint)(!NAN(fVar20) && !NAN(fVar20));
              uVar5 = movmskps((int)in_R11,auVar19);
              in_R11 = (ulong)(uVar5 & 7);
              if ((((uVar5 & 7) == 7) &&
                  (ABS((fVar25 * fVar25 + fVar24 * fVar24 + fVar23 * fVar23) - (float)0x3f800000) <
                   0.0001)) &&
                 (*(float *)(plVar9 + 9) * fVar25 +
                  *(float *)((long)plVar9 + 0x44) * fVar24 + *(float *)(plVar9 + 8) * fVar23 <=
                  0.9999)) {
                local_d8._4_4_ = fVar24 + (float)local_d8._4_4_;
                local_d8._0_4_ = fVar23 + (float)local_d8._0_4_;
                uStack_d0._0_4_ = fVar25 + (float)uStack_d0;
                uStack_d0._4_4_ = fVar20 + uStack_d0._4_4_;
                fVar23 = *(float *)(uVar6 + 0x20);
                fVar24 = *(float *)(uVar6 + 0x24);
                fVar25 = *(float *)(uVar6 + 0x28);
                fVar20 = *(float *)(uVar6 + 0x2c);
                lVar7 = plVar9[(ulong)(0x12 >> (bVar8 & 0x1f) & 3) + 2];
                lVar1 = *(long *)(uVar12 + 0x10 +
                                 (ulong)(0x12 >> ((byte)uVar11 & 3) * '\x02' & 3) * 8);
                local_c8 = (ConcaveEdgeJob *)
                           CONCAT44(*(float *)(lVar10 + 0x24) - fVar24,
                                    *(float *)(lVar10 + 0x20) - fVar23);
                uStack_c0 = CONCAT44(*(float *)(lVar10 + 0x2c) - fVar20,
                                     *(float *)(lVar10 + 0x28) - fVar25);
                local_b8 = CONCAT44(*(float *)(lVar7 + 0x24) - fVar24,
                                    *(float *)(lVar7 + 0x20) - fVar23);
                uStack_b0 = CONCAT44(*(float *)(lVar7 + 0x2c) - fVar20,
                                     *(float *)(lVar7 + 0x28) - fVar25);
                local_a8 = CONCAT44(*(float *)(lVar1 + 0x24) - fVar24,
                                    *(float *)(lVar1 + 0x20) - fVar23);
                uStack_a0 = CONCAT44(*(float *)(lVar1 + 0x2c) - fVar20,
                                     *(float *)(lVar1 + 0x28) - fVar25);
                uVar6 = hkMatrix3f::getDeterminant((hkMatrix3f *)&local_c8);
                if (1.1920929e-07 <= extraout_XMM0_Da) {
                  uVar5 = hkVector4f::
                          normalizeIfNotZero<3,(hkMathAccuracyMode)1,(hkMathNegSqrtMode)1>
                                    ((hkVector4f *)local_d8);
                  uVar6 = (ulong)uVar5;
                  local_148 = auVar17._0_4_;
                  uStack_144 = auVar17._4_4_;
                  uStack_140 = auVar17._8_4_;
                  uStack_13c = auVar17._12_4_;
                  if (uVar5 != 0) {
                    lVar10 = plVar15[2];
                    lVar7 = plVar9[uVar13 + 2];
                    fVar23 = *(float *)(lVar10 + 0x20);
                    fVar24 = *(float *)(lVar10 + 0x24);
                    fVar25 = *(float *)(lVar10 + 0x28);
                    uVar26 = *(undefined4 *)(lVar10 + 0x2c);
                    fVar20 = *(float *)(lVar7 + 0x20) - fVar23;
                    fVar21 = *(float *)(lVar7 + 0x24) - fVar24;
                    fVar22 = *(float *)(lVar7 + 0x28) - fVar25;
                    if (local_f8[0] == (ConcaveEdgeJob *)0x0) {
                      local_f8[0] = (ConcaveEdgeJob *)
                                    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x28);
                      *(undefined8 *)(local_f8[0] + 8) = 0;
                      *(undefined4 *)(local_f8[0] + 0x10) = 0;
                      *(undefined4 *)(local_f8[0] + 0x14) = 0x80000000;
                      *(hkgpMesh **)local_f8[0] = this;
                      *(undefined8 *)(local_f8[0] + 0x18) = 0;
                      *(undefined4 *)(local_f8[0] + 0x20) = 0;
                      *(undefined4 *)(local_f8[0] + 0x24) = 0x80000000;
                      hkArray<hkgpMeshInternals::ConcaveEdgeJob*,hkContainerHeapAllocator>::pushBack
                                ((hkArray<hkgpMeshInternals::ConcaveEdgeJob*,hkContainerHeapAllocator>
                                  *)&local_e8,local_f8);
                      lVar10 = plVar15[2];
                      lVar7 = plVar9[uVar13 + 2];
                      fVar23 = *(float *)(lVar10 + 0x20);
                      fVar24 = *(float *)(lVar10 + 0x24);
                      fVar25 = *(float *)(lVar10 + 0x28);
                      uVar26 = *(undefined4 *)(lVar10 + 0x2c);
                    }
                    uVar5 = *(uint *)(lVar10 + 0x1c);
                    local_108 = (uint)uVar3;
                    uStack_104 = (uint)((ulong)uVar3 >> 0x20);
                    uStack_100 = (uint)uVar4;
                    uStack_fc = (uint)((ulong)uVar4 >> 0x20);
                    uVar2 = *(uint *)(lVar7 + 0x1c);
                    auVar18._0_4_ = (float)(uVar5 & local_108 | ~local_108 & local_148) * param_1;
                    auVar18._4_4_ = (float)(uVar5 & uStack_104 | ~uStack_104 & uStack_144) * param_1
                    ;
                    auVar18._8_4_ = (float)(uVar5 & uStack_100 | ~uStack_100 & uStack_140) * param_1
                    ;
                    auVar18._12_4_ = (float)(uVar5 & uStack_fc | ~uStack_fc & uStack_13c) * param_1;
                    local_c8 = (ConcaveEdgeJob *)CONCAT44(fVar24,fVar23);
                    uStack_c0 = CONCAT44(uVar26,fVar25);
                    auVar16._0_4_ = (float)(uVar2 & local_108 | ~local_108 & local_148) * param_1;
                    auVar16._4_4_ = (float)(uVar2 & uStack_104 | ~uStack_104 & uStack_144) * param_1
                    ;
                    auVar16._8_4_ = (float)(uVar2 & uStack_100 | ~uStack_100 & uStack_140) * param_1
                    ;
                    auVar16._12_4_ = (float)(uVar2 & uStack_fc | ~uStack_fc & uStack_13c) * param_1;
                    local_a8 = local_d8;
                    uStack_a0 = uStack_d0;
                    auVar19 = maxps(auVar18,(undefined1  [16])g_vectorfConstants._32_16_);
                    auVar17 = maxps(auVar16,(undefined1  [16])g_vectorfConstants._32_16_);
                    local_b8 = *(undefined8 *)(lVar7 + 0x20);
                    uStack_b0 = *(undefined8 *)(lVar7 + 0x28);
                    local_98 = local_d8;
                    uStack_90 = uStack_d0;
                    local_44 = 0;
                    local_68 = auVar19;
                    local_58 = auVar17;
                    hkArrayBase<hkgpMeshInternals::Segment>::_pushBack
                              ((hkArrayBase<hkgpMeshInternals::Segment> *)(local_f8[0] + 8),
                               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                               (Segment *)&local_c8);
                    lVar10 = plVar15[2];
                    if (*(float *)(lVar10 + 0x38) * fVar22 +
                        *(float *)(lVar10 + 0x34) * fVar21 + *(float *)(lVar10 + 0x30) * fVar20 <
                        0.0) {
                      local_c8 = *(ConcaveEdgeJob **)(lVar10 + 0x20);
                      uStack_c0 = *(undefined8 *)(lVar10 + 0x28);
                      local_b8 = *(undefined8 *)(lVar10 + 0x20);
                      uStack_b0 = *(undefined8 *)(lVar10 + 0x28);
                      local_44 = 0;
                      local_98 = local_d8;
                      uStack_90 = uStack_d0;
                      local_a8 = *(undefined8 *)(lVar10 + 0x30);
                      uStack_a0 = *(undefined8 *)(lVar10 + 0x38);
                      local_68 = auVar19;
                      local_58 = auVar17;
                      hkArrayBase<hkgpMeshInternals::Segment>::_pushBack
                                ((hkArrayBase<hkgpMeshInternals::Segment> *)(local_f8[0] + 8),
                                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                                 (Segment *)&local_c8);
                    }
                    uVar6 = plVar9[uVar13 + 2];
                    if (0.0 < fVar22 * *(float *)(uVar6 + 0x38) +
                              fVar21 * *(float *)(uVar6 + 0x34) + fVar20 * *(float *)(uVar6 + 0x30))
                    {
                      local_c8 = *(ConcaveEdgeJob **)(uVar6 + 0x20);
                      uStack_c0 = *(undefined8 *)(uVar6 + 0x28);
                      local_b8 = *(undefined8 *)(uVar6 + 0x20);
                      uStack_b0 = *(undefined8 *)(uVar6 + 0x28);
                      local_98 = local_d8;
                      uStack_90 = uStack_d0;
                      local_44 = 0;
                      local_a8 = *(undefined8 *)(uVar6 + 0x30);
                      uStack_a0 = *(undefined8 *)(uVar6 + 0x38);
                      local_68 = auVar19;
                      local_58 = auVar17;
                      uVar6 = hkArrayBase<hkgpMeshInternals::Segment>::_pushBack
                                        ((hkArrayBase<hkgpMeshInternals::Segment> *)
                                         (local_f8[0] + 8),
                                         (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                                         (Segment *)&local_c8);
                    }
                    if (0x3f < *(int *)(local_f8[0] + 0x10)) {
                      if (param_4 == (hkgpJobQueue *)0x0) {
                        uVar6 = hkgpMeshInternals::ConcaveEdgeJob::run(local_f8[0]);
                      }
                      else {
                        local_c8 = local_f8[0];
                        hkgpJobQueue::appendJob<hkgpMeshInternals::ConcaveEdgeJob::Handle>
                                  (param_4,(Handle *)&local_c8,1);
                        uVar6 = extraout_RAX;
                      }
                      local_f8[0] = (ConcaveEdgeJob *)0x0;
                    }
                  }
                }
              }
            }
          }
          else {
            if (*(float *)(uVar6 + 0x20) <= *(float *)(lVar10 + 0x20)) {
              if (*(float *)(uVar6 + 0x24) < *(float *)(lVar10 + 0x24)) goto LAB_013e3a58;
              if (*(float *)(uVar6 + 0x24) <= *(float *)(lVar10 + 0x24)) {
                if ((*(float *)(uVar6 + 0x28) < *(float *)(lVar10 + 0x28)) ||
                   (*(float *)(uVar6 + 0x28) <= *(float *)(lVar10 + 0x28))) goto LAB_013e3a58;
              }
            }
            uVar11 = plVar15[5];
            uVar12 = 0;
            if ((uVar11 & 0xfffffffffffffffc) == 0) goto LAB_013e3a63;
          }
          iVar14 = iVar14 + 1;
          plVar15 = plVar15 + 1;
        } while (iVar14 != 3);
      }
      plVar9 = (long *)*plVar9;
    } while (plVar9 != (long *)0x0);
LAB_013e38d0:
    if (local_f8[0] != (ConcaveEdgeJob *)0x0) {
      if (param_4 == (hkgpJobQueue *)0x0) {
        hkgpMeshInternals::ConcaveEdgeJob::run(local_f8[0]);
      }
      else {
        local_c8 = local_f8[0];
        hkgpJobQueue::appendJob<hkgpMeshInternals::ConcaveEdgeJob::Handle>
                  (param_4,(Handle *)&local_c8,1);
      }
      local_f8[0] = (ConcaveEdgeJob *)0x0;
    }
  }
  if (param_4 != (hkgpJobQueue *)0x0) {
    hkgpJobQueue::waitForCompletion(param_4);
  }
  if (0 < local_e0) {
    lVar10 = 0;
    iVar14 = 0;
    do {
      hkArrayBase<hkVector4f>::_append
                ((hkArrayBase<hkVector4f> *)param_2,
                 (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                 *(hkVector4f **)(*(long *)(local_e8 + lVar10) + 0x18),
                 *(int *)(*(long *)(local_e8 + lVar10) + 0x20));
      lVar7 = *(long *)(local_e8 + lVar10);
      if (lVar7 != 0) {
        *(undefined4 *)(lVar7 + 0x20) = 0;
        if (-1 < *(int *)(lVar7 + 0x24)) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(lVar7 + 0x18),
                     *(int *)(lVar7 + 0x24) << 4);
        }
        *(undefined8 *)(lVar7 + 0x18) = 0;
        *(undefined4 *)(lVar7 + 0x24) = 0x80000000;
        *(undefined4 *)(lVar7 + 0x10) = 0;
        if (-1 < *(int *)(lVar7 + 0x14)) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(lVar7 + 8),
                     *(int *)(lVar7 + 0x14) * 0x90);
        }
        *(undefined8 *)(lVar7 + 8) = 0;
        *(undefined4 *)(lVar7 + 0x14) = 0x80000000;
        (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar7,0x28);
      }
      iVar14 = iVar14 + 1;
      lVar10 = lVar10 + 8;
    } while (iVar14 < local_e0);
  }
  local_e0 = 0;
  if (-1 < local_dc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_e8,local_dc * 8);
  }
  return;
}

