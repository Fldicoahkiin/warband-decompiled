// hkgpConvexHull::fetchBevelPlanes(float, hkArray<hkVector4f, hkContainerHeapAllocator>&) const  Linux 0x13bd640

/* WARNING: Removing unreachable block (ram,0x013bd803) */
/* WARNING: Removing unreachable block (ram,0x013bd86d) */
/* hkgpConvexHull::fetchBevelPlanes(float, hkArray<hkVector4f, hkContainerHeapAllocator>&) const */

void __thiscall
hkgpConvexHull::fetchBevelPlanes(hkgpConvexHull *this,float param_1,hkArray *param_2)

{
  undefined1 (*pauVar1) [12];
  float *pfVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  long *plVar10;
  long *plVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  float fVar16;
  float fVar20;
  float fVar21;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined4 uVar25;
  undefined1 auVar24 [16];
  float fVar26;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auVar27 [16];
  undefined1 in_XMM7 [16];
  undefined1 auVar31 [16];
  float fVar32;
  
  lVar4 = *(long *)(this + 0x10);
  if (*(char *)(lVar4 + 0x1ee) == '\0') {
    FUN_013bc1d0(lVar4 + 0x1e8);
  }
  if ((*(int *)(lVar4 + 0x1e0) != 3) || (plVar11 = *(long **)(lVar4 + 0x48), plVar11 == (long *)0x0)
     ) {
    return;
  }
  do {
    iVar9 = 0;
    plVar10 = plVar11;
    do {
      lVar5 = plVar11[(ulong)(9 >> ((char)iVar9 * '\x02' & 0x1fU) & 3) + 2];
      lVar6 = plVar10[2];
      iVar3 = *(int *)(lVar6 + 0x20);
      if (iVar3 < *(int *)(lVar5 + 0x20)) {
LAB_013bd720:
        iVar8 = *(int *)((plVar10[5] & 0xfffffffffffffffcU) + 0x58);
        if ((int)plVar11[0xb] != iVar8) {
          pfVar2 = (float *)(*(long *)(lVar4 + 0x68) + (long)(int)plVar11[0xb] * 0x10);
          auVar31 = *(undefined1 (*) [16])(*(long *)(lVar4 + 0x68) + (long)iVar8 * 0x10);
          if (pfVar2[2] * auVar31._8_4_ + pfVar2[1] * auVar31._4_4_ + *pfVar2 * auVar31._0_4_ <
              param_1) {
            fVar26 = auVar31._0_4_ + *pfVar2;
            fVar28 = auVar31._4_4_ + pfVar2[1];
            fVar29 = auVar31._8_4_ + pfVar2[2];
            fVar30 = auVar31._12_4_ + pfVar2[3];
            fVar16 = fVar26 * fVar26;
            fVar20 = fVar28 * fVar28;
            fVar21 = fVar29 * fVar29;
            auVar17._0_4_ = fVar21 + fVar20 + fVar16;
            auVar17._4_4_ = fVar21 + fVar20 + fVar16;
            auVar17._8_4_ = fVar21 + fVar20 + fVar16;
            auVar17._12_4_ = fVar21 + fVar20 + fVar16;
            auVar31 = rsqrtps(in_XMM7,auVar17);
            fVar16 = auVar31._0_4_;
            fVar20 = auVar31._4_4_;
            fVar21 = auVar31._8_4_;
            fVar32 = auVar31._12_4_;
            uVar12 = -(uint)(0.0 - auVar17._0_4_ < 0.0);
            uVar13 = -(uint)(0.0 - auVar17._4_4_ < 0.0);
            uVar14 = -(uint)(0.0 - auVar17._8_4_ < 0.0);
            uVar15 = -(uint)(0.0 - auVar17._12_4_ < 0.0);
            auVar31._4_4_ = uVar13;
            auVar31._0_4_ = uVar12;
            auVar31._8_4_ = uVar14;
            auVar31._12_4_ = uVar15;
            iVar8 = movmskps(0x1445b80,auVar31);
            in_XMM7._0_4_ = (float)0x40400000 - auVar17._0_4_ * fVar16 * fVar16;
            in_XMM7._4_4_ = (float)0x40400000 - auVar17._4_4_ * fVar20 * fVar20;
            in_XMM7._8_4_ = (float)0x40400000 - auVar17._8_4_ * fVar21 * fVar21;
            in_XMM7._12_4_ = (float)0x40400000 - auVar17._12_4_ * fVar32 * fVar32;
            auVar18._0_4_ = ~uVar12 & (uint)fVar26;
            auVar18._4_4_ = ~uVar13 & (uint)fVar28;
            auVar18._8_4_ = ~uVar14 & (uint)fVar29;
            auVar18._12_4_ = ~uVar15 & (uint)fVar30;
            auVar22._0_4_ =
                 (uint)((float)(~-(uint)(auVar17._0_4_ <= 0.0) &
                               (uint)(fVar16 * (float)0x3f000000 * in_XMM7._0_4_)) * fVar26) &
                 uVar12;
            auVar22._4_4_ =
                 (uint)((float)(~-(uint)(auVar17._4_4_ <= 0.0) &
                               (uint)(fVar20 * (float)0x3f000000 * in_XMM7._4_4_)) * fVar28) &
                 uVar13;
            auVar22._8_4_ =
                 (uint)((float)(~-(uint)(auVar17._8_4_ <= 0.0) &
                               (uint)(fVar21 * (float)0x3f000000 * in_XMM7._8_4_)) * fVar29) &
                 uVar14;
            auVar22._12_4_ =
                 (uint)((float)(~-(uint)(auVar17._12_4_ <= 0.0) &
                               (uint)(fVar32 * (float)0x3f000000 * in_XMM7._12_4_)) * fVar30) &
                 uVar15;
            auVar22 = auVar22 | auVar18;
            if (iVar8 != 0) {
              in_XMM7 = *(undefined1 (*) [16])(lVar4 + 0x110);
              auVar23._0_12_ = auVar22._0_12_;
              auVar23._12_4_ =
                   ((float)*(int *)(lVar6 + 0x28) * *(float *)(lVar4 + 0x138) + in_XMM7._8_4_) *
                   auVar22._8_4_ +
                   ((float)*(int *)(lVar6 + 0x24) * *(float *)(lVar4 + 0x134) + in_XMM7._4_4_) *
                   auVar22._4_4_ +
                   ((float)iVar3 * *(float *)(lVar4 + 0x130) + in_XMM7._0_4_) * auVar22._0_4_;
              if (*(char *)(lVar4 + 0xe) != '\0') {
                puVar7 = *(undefined8 **)(lVar4 + 0x30);
                while (puVar7 != (undefined8 *)0x0) {
                  pauVar1 = (undefined1 (*) [12])(puVar7 + 4);
                  puVar7 = (undefined8 *)*puVar7;
                  fVar16 = ((float)*(int *)*pauVar1 * *(float *)(lVar4 + 0x130) + in_XMM7._0_4_) *
                           auVar23._0_4_;
                  fVar20 = ((float)(int)((ulong)*(undefined8 *)*pauVar1 >> 0x20) *
                            *(float *)(lVar4 + 0x134) + in_XMM7._4_4_) * auVar23._4_4_;
                  fVar21 = ((float)SUB124(*pauVar1,8) * *(float *)(lVar4 + 0x138) + in_XMM7._8_4_) *
                           auVar23._8_4_;
                  uVar25 = auVar23._12_4_;
                  auVar19._0_4_ = fVar21 + fVar20 + fVar16;
                  auVar19._4_4_ = fVar21 + fVar20 + fVar16;
                  auVar19._8_4_ = fVar21 + fVar20 + fVar16;
                  auVar19._12_4_ = fVar21 + fVar20 + fVar16;
                  auVar27._4_4_ = uVar25;
                  auVar27._0_4_ = uVar25;
                  auVar27._8_4_ = uVar25;
                  auVar27._12_4_ = uVar25;
                  auVar31 = maxps(auVar27,auVar19);
                  auVar23._12_4_ = auVar31._12_4_;
                }
              }
              uVar12 = *(uint *)(param_2 + 8);
              auVar24._0_12_ = auVar23._0_12_;
              auVar24._12_4_ = 0.0 - auVar23._12_4_;
              if (uVar12 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,0x10);
                uVar12 = *(uint *)(param_2 + 8);
              }
              *(undefined1 (*) [16])((long)(int)uVar12 * 0x10 + *(long *)param_2) = auVar24;
              *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
            }
          }
        }
      }
      else {
        if (iVar3 <= *(int *)(lVar5 + 0x20)) {
          if (*(int *)(lVar6 + 0x24) < *(int *)(lVar5 + 0x24)) goto LAB_013bd720;
          if (*(int *)(lVar6 + 0x24) <= *(int *)(lVar5 + 0x24)) {
            if ((*(int *)(lVar6 + 0x28) < *(int *)(lVar5 + 0x28)) ||
               (*(int *)(lVar6 + 0x28) <= *(int *)(lVar5 + 0x28))) goto LAB_013bd720;
          }
        }
        if ((plVar10[5] & 0xfffffffffffffffcU) == 0) goto LAB_013bd720;
      }
      iVar9 = iVar9 + 1;
      plVar10 = plVar10 + 1;
    } while (iVar9 != 3);
    plVar11 = (long *)*plVar11;
    if (plVar11 == (long *)0x0) {
      return;
    }
  } while( true );
}

