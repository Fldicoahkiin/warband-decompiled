// hkpSampledHeightFieldShape::buildCoarseMinMaxTree(int)  Linux 0x1237ce0

/* hkpSampledHeightFieldShape::buildCoarseMinMaxTree(int) */

void __thiscall
hkpSampledHeightFieldShape::buildCoarseMinMaxTree(hkpSampledHeightFieldShape *this,int param_1)

{
  hkpSampledHeightFieldShape *phVar1;
  long *plVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  int iVar12;
  long lVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined8 *puVar18;
  long lVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  int iVar23;
  int iVar24;
  long *plVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  long lVar29;
  long lVar30;
  int iVar31;
  long lVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined4 uVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  float fVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined4 uVar49;
  undefined4 uVar50;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined4 uVar56;
  undefined4 uVar57;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  float local_c0;
  float local_b4;
  long local_b0;
  long local_a8;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  int local_78;
  int local_60;
  int local_58;
  int local_3c;
  
  phVar1 = this + 0x18;
  *(int *)(this + 0x28) = param_1;
  iVar26 = *(int *)(this + 0x20) + -1;
  if (-1 < iVar26) {
    piVar22 = (int *)(*(long *)(this + 0x18) + 0xc + (long)iVar26 * 0x18);
    do {
      piVar22[-1] = 0;
      if (-1 < *piVar22) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar22 + -3),*piVar22 << 4);
      }
      iVar26 = iVar26 + -1;
      piVar22[-3] = 0;
      piVar22[-2] = 0;
      *piVar22 = -0x80000000;
      piVar22 = piVar22 + -6;
    } while (iVar26 != -1);
  }
  *(undefined4 *)(this + 0x20) = 0;
  if (-1 < *(int *)(this + 0x24)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x18),
               *(int *)(this + 0x24) * 0x18);
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  if (0 < *(int *)(this + 0x28)) {
    iVar26 = *(int *)(this + 0x38);
    iVar16 = 1;
    iVar17 = *(int *)(this + 0x34);
    iVar12 = iVar26;
    if (iVar26 <= iVar17) {
      iVar12 = iVar17;
    }
    for (uVar14 = iVar12 - 1; 1 < uVar14; uVar14 = uVar14 >> 1) {
      iVar16 = iVar16 + 1;
    }
    iVar16 = iVar16 - param_1;
    uVar14 = 0;
    if (0 < iVar16) {
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar1,iVar16,0x18);
      iVar17 = *(int *)(this + 0x34);
      iVar26 = *(int *)(this + 0x38);
      uVar14 = *(uint *)(this + 0x24) & 0x3fffffff;
    }
    iVar12 = 1 << ((byte)param_1 & 0x1f);
    uVar4 = *(uint *)(this + 0x20);
    if (uVar4 == uVar14) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar1,0x18)
      ;
      uVar4 = *(uint *)(this + 0x20);
    }
    puVar18 = (undefined8 *)(*(long *)(this + 0x18) + (long)(int)uVar4 * 0x18);
    *puVar18 = 0;
    *(undefined4 *)(puVar18 + 1) = 0;
    *(undefined4 *)((long)puVar18 + 0xc) = 0x80000000;
    iVar15 = *(int *)(this + 0x20);
    *(int *)(this + 0x20) = iVar15 + 1;
    plVar25 = (long *)(*(long *)(this + 0x18) + (long)iVar15 * 0x18);
    *(int *)((long)plVar25 + 0x14) = ((iVar26 + -1 + iVar12) / iVar12 + 1) / 2;
    iVar26 = ((iVar17 + -1 + iVar12) / iVar12 + 1) / 2;
    *(int *)(plVar25 + 2) = iVar26;
    iVar17 = *(int *)(*(long *)(this + 0x18) + 0x10) * 2 * *(int *)(*(long *)(this + 0x18) + 0x14);
    if ((int)(*(uint *)((long)plVar25 + 0xc) & 0x3fffffff) < iVar17) {
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar25,iVar17,0x10);
      iVar26 = (int)plVar25[2];
    }
    if (0 < iVar26) {
      local_3c = 0;
      iVar26 = iVar12 * 2;
      local_78 = iVar12;
      do {
        if (0 < *(int *)((long)plVar25 + 0x14)) {
          local_60 = 0;
          local_58 = 0;
          iVar27 = local_78 - iVar12;
          iVar17 = local_78 + 1;
          iVar28 = iVar12 + 1;
          iVar15 = local_78 + iVar28;
          do {
            iVar20 = *(int *)(this + 0x34);
            iVar21 = iVar17;
            if (iVar20 <= iVar17) {
              iVar21 = iVar20;
            }
            if (iVar27 < iVar21) {
              fVar10 = -3.40282e+38;
              fVar9 = 3.40282e+38;
              iVar20 = iVar27;
              do {
                iVar31 = *(int *)(this + 0x38);
                if (iVar28 <= *(int *)(this + 0x38)) {
                  iVar31 = iVar28;
                }
                if (local_60 < iVar31) {
                  iVar23 = local_60;
                  do {
                    iVar24 = iVar23 + 1;
                    fVar33 = (float)(**(code **)(*(long *)this + 0xb0))(this,iVar20,iVar23);
                    if (fVar33 <= fVar9) {
                      fVar9 = fVar33;
                    }
                    if (fVar10 <= fVar33) {
                      fVar10 = fVar33;
                    }
                    iVar23 = iVar24;
                  } while (iVar24 != iVar31);
                }
                iVar20 = iVar20 + 1;
              } while (iVar20 != iVar21);
              iVar20 = *(int *)(this + 0x34);
              iVar21 = iVar17;
              if (iVar20 <= iVar17) {
                iVar21 = iVar20;
              }
              if (iVar27 < iVar21) {
                fVar33 = -3.40282e+38;
                local_c0 = 3.40282e+38;
                iVar20 = iVar27;
                do {
                  iVar31 = *(int *)(this + 0x38);
                  if (iVar12 + iVar28 < *(int *)(this + 0x38)) {
                    iVar31 = iVar12 + iVar28;
                  }
                  if (local_60 + iVar12 < iVar31) {
                    iVar23 = local_60 + iVar12;
                    do {
                      iVar24 = iVar23 + 1;
                      fVar34 = (float)(**(code **)(*(long *)this + 0xb0))(this,iVar20,iVar23);
                      if (fVar34 <= local_c0) {
                        local_c0 = fVar34;
                      }
                      if (fVar33 <= fVar34) {
                        fVar33 = fVar34;
                      }
                      iVar23 = iVar24;
                    } while (iVar24 != iVar31);
                  }
                  iVar20 = iVar20 + 1;
                } while (iVar20 != iVar21);
                iVar20 = *(int *)(this + 0x34);
              }
              else {
                fVar33 = -3.40282e+38;
                local_c0 = 3.40282e+38;
              }
            }
            else {
              fVar10 = -3.40282e+38;
              fVar9 = 3.40282e+38;
              fVar33 = -3.40282e+38;
              local_c0 = 3.40282e+38;
            }
            iVar21 = iVar15;
            if (iVar20 < iVar15) {
              iVar21 = iVar20;
            }
            if (local_78 < iVar21) {
              fVar34 = -3.40282e+38;
              local_b4 = 3.40282e+38;
              iVar20 = local_78;
              do {
                iVar31 = *(int *)(this + 0x38);
                if (iVar28 <= *(int *)(this + 0x38)) {
                  iVar31 = iVar28;
                }
                if (local_60 < iVar31) {
                  iVar23 = local_60;
                  do {
                    iVar24 = iVar23 + 1;
                    fVar35 = (float)(**(code **)(*(long *)this + 0xb0))(this,iVar20,iVar23);
                    if (fVar35 <= local_b4) {
                      local_b4 = fVar35;
                    }
                    if (fVar34 <= fVar35) {
                      fVar34 = fVar35;
                    }
                    iVar23 = iVar24;
                  } while (iVar24 != iVar31);
                }
                iVar20 = iVar20 + 1;
              } while (iVar20 != iVar21);
              iVar20 = *(int *)(this + 0x34);
              if (iVar15 <= *(int *)(this + 0x34)) {
                iVar20 = iVar15;
              }
              if (local_78 < iVar20) {
                fVar42 = -3.40282e+38;
                fVar35 = 3.40282e+38;
                iVar21 = local_78;
                do {
                  iVar31 = *(int *)(this + 0x38);
                  if (iVar12 + iVar28 < *(int *)(this + 0x38)) {
                    iVar31 = iVar12 + iVar28;
                  }
                  if (local_60 + iVar12 < iVar31) {
                    iVar23 = local_60 + iVar12;
                    do {
                      iVar24 = iVar23 + 1;
                      fVar36 = (float)(**(code **)(*(long *)this + 0xb0))(this,iVar21,iVar23);
                      if (fVar36 <= fVar35) {
                        fVar35 = fVar36;
                      }
                      if (fVar42 <= fVar36) {
                        fVar42 = fVar36;
                      }
                      iVar23 = iVar24;
                    } while (iVar24 != iVar31);
                  }
                  iVar21 = iVar21 + 1;
                } while (iVar21 != iVar20);
              }
              else {
                fVar42 = -3.40282e+38;
                fVar35 = 3.40282e+38;
              }
            }
            else {
              local_b4 = 3.40282e+38;
              fVar42 = -3.40282e+38;
              fVar34 = -3.40282e+38;
              fVar35 = 3.40282e+38;
            }
            local_58 = local_58 + 1;
            auVar38._12_4_ = fVar33;
            auVar38._8_4_ = fVar42;
            iVar28 = iVar28 + iVar26;
            puVar18 = (undefined8 *)((long)(int)plVar25[1] * 0x10 + *plVar25);
            *puVar18 = CONCAT44(local_b4,fVar9);
            puVar18[1] = CONCAT44(local_c0,fVar35);
            auVar38._4_4_ = fVar34;
            auVar38._0_4_ = fVar10;
            iVar20 = (int)plVar25[1] + 1;
            *(int *)(plVar25 + 1) = iVar20;
            *(undefined1 (*) [16])((long)iVar20 * 0x10 + *plVar25) = auVar38;
            *(int *)(plVar25 + 1) = (int)plVar25[1] + 1;
            local_60 = local_60 + iVar26;
          } while (local_58 < *(int *)((long)plVar25 + 0x14));
        }
        local_3c = local_3c + 1;
        local_78 = local_78 + iVar26;
      } while (local_3c < (int)plVar25[2]);
    }
    if (1 < iVar16) {
      local_80 = 0;
      lVar13 = *(long *)(this + 0x18);
      do {
        plVar25 = (long *)(local_80 + lVar13);
        uVar14 = *(uint *)(this + 0x20);
        iVar26 = (int)plVar25[2];
        iVar17 = *(int *)((long)plVar25 + 0x14);
        if (uVar14 == (*(uint *)(this + 0x24) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar1,0x18);
          lVar13 = *(long *)(this + 0x18);
          uVar14 = *(uint *)(this + 0x20);
        }
        puVar18 = (undefined8 *)(lVar13 + (long)(int)uVar14 * 0x18);
        *puVar18 = 0;
        *(undefined4 *)(puVar18 + 1) = 0;
        *(undefined4 *)((long)puVar18 + 0xc) = 0x80000000;
        iVar12 = *(int *)(this + 0x20);
        *(int *)(this + 0x20) = iVar12 + 1;
        plVar2 = (long *)(*(long *)phVar1 + (long)iVar12 * 0x18);
        iVar15 = (iVar26 + 1) / 2;
        *(int *)(plVar2 + 2) = iVar15;
        iVar12 = (iVar17 + 1) / 2;
        iVar15 = iVar15 * 2 * iVar12;
        *(int *)((long)plVar2 + 0x14) = iVar12;
        if ((int)(*(uint *)((long)plVar2 + 0xc) & 0x3fffffff) < iVar15) {
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar2,iVar15,0x10);
        }
        auVar38 = (undefined1  [16])g_vectorfConstants._608_16_;
        local_80 = local_80 + 0x18;
        lVar13 = *(long *)(this + 0x18);
        if (0 < *(int *)(lVar13 + 0x10 + local_80)) {
          local_a8 = 0x10;
          local_90 = (long)((iVar17 + 1) * 2);
          local_88 = 2;
          local_b0 = 0;
          uVar11 = 0x7f7fffee;
          local_b4 = 0.0;
          uVar3 = g_vectorfConstants._608_4_;
          lVar19 = (long)(iVar17 * 4);
          local_98 = (long)(iVar17 * 2);
          do {
            if (0 < *(int *)((long)plVar2 + 0x14)) {
              iVar12 = (int)plVar2[1];
              bVar5 = (int)local_b4 * 2 < iVar26;
              bVar6 = (int)local_b4 * 2 + 1 < iVar26;
              iVar15 = 0;
              lVar29 = (local_90 - local_b0) * 0x10;
              lVar30 = (local_88 - local_b0) * 0x10;
              lVar32 = (local_98 - local_b0) * 0x10;
              lVar13 = local_a8;
              do {
                bVar7 = iVar15 * 2 + 1 < iVar17;
                uVar37 = uVar11;
                if (bVar7 && bVar5) {
                  auVar39 = *(undefined1 (*) [16])(lVar30 + -0x10 + *plVar25 + lVar13);
                  auVar45._8_4_ = auVar39._0_4_;
                  auVar45._0_8_ = auVar39._8_8_;
                  auVar45._12_4_ = auVar39._4_4_;
                  auVar45 = minps(auVar45,auVar39);
                  auVar39._4_4_ = auVar45._0_4_;
                  auVar39._0_4_ = auVar45._4_4_;
                  auVar39._8_4_ = auVar45._12_4_;
                  auVar39._12_4_ = auVar45._8_4_;
                  auVar39 = minps(auVar39,auVar45);
                  uVar37 = auVar39._0_4_;
                }
                uVar43 = uVar11;
                if (bVar7 && bVar6) {
                  auVar39 = *(undefined1 (*) [16])(lVar29 + -0x10 + *plVar25 + lVar13);
                  auVar51._8_4_ = auVar39._0_4_;
                  auVar51._0_8_ = auVar39._8_8_;
                  auVar51._12_4_ = auVar39._4_4_;
                  auVar39 = minps(auVar51,auVar39);
                  auVar46._4_4_ = auVar39._0_4_;
                  auVar46._0_4_ = auVar39._4_4_;
                  auVar46._8_4_ = auVar39._12_4_;
                  auVar46._12_4_ = auVar39._8_4_;
                  auVar39 = minps(auVar46,auVar39);
                  uVar43 = auVar39._0_4_;
                }
                bVar8 = iVar15 * 2 < iVar17;
                uVar49 = uVar11;
                if (bVar8 && bVar6) {
                  auVar39 = *(undefined1 (*) [16])(lVar32 + -0x10 + *plVar25 + lVar13);
                  auVar58._8_4_ = auVar39._0_4_;
                  auVar58._0_8_ = auVar39._8_8_;
                  auVar58._12_4_ = auVar39._4_4_;
                  auVar39 = minps(auVar58,auVar39);
                  auVar52._4_4_ = auVar39._0_4_;
                  auVar52._0_4_ = auVar39._4_4_;
                  auVar52._8_4_ = auVar39._12_4_;
                  auVar52._12_4_ = auVar39._8_4_;
                  auVar39 = minps(auVar52,auVar39);
                  uVar49 = auVar39._0_4_;
                }
                uVar56 = uVar11;
                if (bVar8 && bVar5) {
                  auVar39 = *(undefined1 (*) [16])(*plVar25 + -0x10 + lVar13);
                  auVar62._8_4_ = auVar39._0_4_;
                  auVar62._0_8_ = auVar39._8_8_;
                  auVar62._12_4_ = auVar39._4_4_;
                  auVar39 = minps(auVar62,auVar39);
                  auVar59._4_4_ = auVar39._0_4_;
                  auVar59._0_4_ = auVar39._4_4_;
                  auVar59._8_4_ = auVar39._12_4_;
                  auVar59._12_4_ = auVar39._8_4_;
                  auVar39 = minps(auVar59,auVar39);
                  uVar56 = auVar39._0_4_;
                }
                auVar41 = auVar38;
                if (bVar7 && bVar5) {
                  auVar39 = *(undefined1 (*) [16])(*plVar25 + lVar13 + lVar30);
                  auVar47._8_4_ = auVar39._0_4_;
                  auVar47._0_8_ = auVar39._8_8_;
                  auVar47._12_4_ = auVar39._4_4_;
                  auVar39 = maxps(auVar47,auVar39);
                  auVar40._4_4_ = auVar39._0_4_;
                  auVar40._0_4_ = auVar39._4_4_;
                  auVar40._8_4_ = auVar39._12_4_;
                  auVar40._12_4_ = auVar39._8_4_;
                  auVar39 = maxps(auVar40,auVar39);
                  auVar41._0_4_ = auVar39._0_4_;
                  auVar41._4_4_ = auVar41._0_4_;
                  auVar41._8_4_ = auVar41._0_4_;
                  auVar41._12_4_ = auVar41._0_4_;
                }
                uVar44 = uVar3;
                if (bVar7 && bVar6) {
                  auVar39 = *(undefined1 (*) [16])(*plVar25 + lVar13 + lVar29);
                  auVar53._8_4_ = auVar39._0_4_;
                  auVar53._0_8_ = auVar39._8_8_;
                  auVar53._12_4_ = auVar39._4_4_;
                  auVar39 = maxps(auVar53,auVar39);
                  auVar48._4_4_ = auVar39._0_4_;
                  auVar48._0_4_ = auVar39._4_4_;
                  auVar48._8_4_ = auVar39._12_4_;
                  auVar48._12_4_ = auVar39._8_4_;
                  auVar39 = maxps(auVar48,auVar39);
                  uVar44 = auVar39._0_4_;
                }
                uVar50 = uVar3;
                if (bVar8 && bVar6) {
                  auVar39 = *(undefined1 (*) [16])(*plVar25 + lVar13 + lVar32);
                  auVar60._8_4_ = auVar39._0_4_;
                  auVar60._0_8_ = auVar39._8_8_;
                  auVar60._12_4_ = auVar39._4_4_;
                  auVar39 = maxps(auVar60,auVar39);
                  auVar54._4_4_ = auVar39._0_4_;
                  auVar54._0_4_ = auVar39._4_4_;
                  auVar54._8_4_ = auVar39._12_4_;
                  auVar54._12_4_ = auVar39._8_4_;
                  auVar39 = maxps(auVar54,auVar39);
                  uVar50 = auVar39._0_4_;
                }
                uVar57 = uVar3;
                if (bVar8 && bVar5) {
                  auVar39 = *(undefined1 (*) [16])(*plVar25 + lVar13);
                  auVar63._8_4_ = auVar39._0_4_;
                  auVar63._0_8_ = auVar39._8_8_;
                  auVar63._12_4_ = auVar39._4_4_;
                  auVar39 = maxps(auVar63,auVar39);
                  auVar61._4_4_ = auVar39._0_4_;
                  auVar61._0_4_ = auVar39._4_4_;
                  auVar61._8_4_ = auVar39._12_4_;
                  auVar61._12_4_ = auVar39._8_4_;
                  auVar39 = maxps(auVar61,auVar39);
                  uVar57 = auVar39._0_4_;
                }
                auVar55._4_4_ = uVar50;
                auVar55._0_4_ = uVar57;
                auVar55._12_4_ = auVar41._0_4_;
                auVar55._8_4_ = uVar44;
                puVar18 = (undefined8 *)((long)iVar12 * 0x10 + *plVar2);
                iVar15 = iVar15 + 1;
                lVar13 = lVar13 + 0x40;
                *puVar18 = CONCAT44(uVar49,uVar56);
                puVar18[1] = CONCAT44(uVar37,uVar43);
                iVar12 = (int)plVar2[1] + 1;
                *(int *)(plVar2 + 1) = iVar12;
                *(undefined1 (*) [16])((long)iVar12 * 0x10 + *plVar2) = auVar55;
                iVar12 = (int)plVar2[1] + 1;
                *(int *)(plVar2 + 1) = iVar12;
              } while (iVar15 < *(int *)((long)plVar2 + 0x14));
              lVar13 = *(long *)(this + 0x18);
            }
            local_b4 = (float)((int)local_b4 + 1);
            local_98 = local_98 + lVar19;
            local_b0 = local_b0 + lVar19;
            local_90 = local_90 + lVar19;
            local_88 = local_88 + lVar19;
            local_a8 = local_a8 + lVar19 * 0x10;
          } while ((int)local_b4 < *(int *)(lVar13 + 0x10 + local_80));
        }
      } while (local_80 != ((ulong)(iVar16 - 2) * 3 + 3) * 8);
    }
  }
  return;
}

