// hkgpConvexHullImpl::flushPending()  Linux 0x13d2d40

/* WARNING: Removing unreachable block (ram,0x013d3fc0) */
/* WARNING: Removing unreachable block (ram,0x013d3f9a) */
/* WARNING: Removing unreachable block (ram,0x013d3fb3) */
/* hkgpConvexHullImpl::flushPending() */

ulong __thiscall hkgpConvexHullImpl::flushPending(hkgpConvexHullImpl *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  int iVar15;
  long *plVar16;
  long lVar17;
  int iVar18;
  long lVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  long lVar22;
  undefined8 *puVar23;
  int iVar24;
  int iVar25;
  long *plVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  uint uVar33;
  undefined8 *puVar34;
  undefined8 *puVar35;
  undefined8 *puVar36;
  undefined8 *puVar37;
  long in_FS_OFFSET;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar46;
  float fVar47;
  undefined1 auVar45 [16];
  float fVar48;
  float fVar49;
  float fVar50;
  undefined1 auVar51 [16];
  int local_2e0;
  int local_2cc;
  int local_294;
  int local_288;
  hkErrStream local_268 [32];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar9 = *(int *)(this + 0x60);
  if (iVar9 < 4) {
    hkErrStream::hkErrStream(local_268,local_248,0x200);
    hkOstream::operator<<((hkOstream *)local_268,"Internal error");
    iVar8 = hkErrorFwd::messageError
                      (0x642cf968,local_248,
                       "../../Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h"
                       ,0x287);
    if (iVar8 != 0) {
      pcVar5 = (code *)swi(3);
      uVar14 = (*pcVar5)();
      return uVar14;
    }
    hkErrStream::~hkErrStream(local_268);
    *(undefined8 *)(this + 0x100) = 0;
    *(undefined8 *)(this + 0x108) = 0;
    if (0 < iVar9) goto LAB_013d2d81;
  }
  else {
    *(undefined8 *)(this + 0x100) = 0;
    *(undefined8 *)(this + 0x108) = 0;
LAB_013d2d81:
    local_288 = 0;
    uVar33 = 0;
    do {
      lVar22 = *(long *)(this + 0x58);
      lVar10 = (long)local_288 * 0x40 + lVar22;
      iVar8 = *(int *)(lVar10 + 0x20);
      iVar1 = *(int *)(lVar10 + 0x24);
      iVar2 = *(int *)(lVar10 + 0x28);
      local_294 = local_288 + 1;
      if (iVar9 <= local_294) break;
LAB_013d2e09:
      local_2cc = local_294 + 1;
      lVar10 = (long)local_294 * 0x40 + lVar22;
      if (local_2cc < iVar9) {
        do {
          lVar11 = (long)local_2cc * 0x40 + lVar22;
          iVar27 = *(int *)(lVar10 + 0x20) - iVar8;
          uVar3 = *(uint *)(lVar10 + 0x24);
          iVar18 = *(int *)(lVar11 + 0x20) - iVar8;
          iVar29 = *(int *)(lVar11 + 0x28) - iVar2;
          iVar24 = *(int *)(lVar11 + 0x24) - iVar1;
          iVar30 = *(int *)(lVar10 + 0x28) - iVar2;
          iVar31 = iVar30 * iVar18 - iVar29 * iVar27;
          iVar29 = (uVar3 - iVar1) * iVar29 - iVar30 * iVar24;
          iVar18 = iVar24 * iVar27 - iVar18 * (uVar3 - iVar1);
          if ((iVar31 != 0 || iVar29 != 0) || iVar18 != 0) {
            if (*this != (hkgpConvexHullImpl)0x0) {
              fVar38 = *(float *)(this + 0x130);
              fVar46 = *(float *)(this + 0x134);
              fVar47 = *(float *)(this + 0x138);
              fVar44 = *(float *)(this + 0x110);
              fVar41 = *(float *)(this + 0x114);
              fVar43 = *(float *)(this + 0x118);
              fVar48 = fVar38 * (float)iVar8 + fVar44;
              fVar49 = fVar46 * (float)iVar1 + fVar41;
              fVar50 = fVar47 * (float)iVar2 + fVar43;
              fVar39 = ((float)*(int *)(lVar11 + 0x20) * fVar38 + fVar44) - fVar48;
              fVar40 = ((float)*(int *)(lVar11 + 0x24) * fVar46 + fVar41) - fVar49;
              fVar42 = ((float)*(int *)(lVar11 + 0x28) * fVar47 + fVar43) - fVar50;
              fVar44 = ((float)*(int *)(lVar10 + 0x20) * fVar38 + fVar44) - fVar48;
              fVar46 = ((float)(int)uVar3 * fVar46 + fVar41) - fVar49;
              fVar47 = ((float)*(int *)(lVar10 + 0x28) * fVar47 + fVar43) - fVar50;
              fVar38 = fVar40 * fVar44 - fVar46 * fVar39;
              fVar46 = fVar42 * fVar46 - fVar47 * fVar40;
              fVar47 = fVar39 * fVar47 - fVar44 * fVar42;
              fVar44 = fVar46 * fVar46;
              fVar41 = fVar47 * fVar47;
              fVar43 = fVar38 * fVar38;
              auVar45._0_4_ = fVar43 + fVar41 + fVar44;
              auVar45._4_4_ = fVar43 + fVar41 + fVar44;
              auVar45._8_4_ = fVar43 + fVar41 + fVar44;
              auVar45._12_4_ = fVar43 + fVar41 + fVar44;
              auVar51 = rsqrtps(ZEXT416(uVar3),auVar45);
              fVar44 = auVar51._0_4_;
              fVar41 = auVar51._4_4_;
              fVar43 = auVar51._8_4_;
              fVar46 = (float)(~-(uint)(auVar45._0_4_ <= 0.0) &
                              (uint)(fVar44 * (float)0x3f000000 *
                                    ((float)0x40400000 - auVar45._0_4_ * fVar44 * fVar44))) * fVar46
              ;
              fVar47 = (float)(~-(uint)(auVar45._4_4_ <= 0.0) &
                              (uint)(fVar41 * (float)0x3f000000 *
                                    ((float)0x40400000 - auVar45._4_4_ * fVar41 * fVar41))) * fVar47
              ;
              fVar38 = (float)(~-(uint)(auVar45._8_4_ <= 0.0) &
                              (uint)(fVar43 * (float)0x3f000000 *
                                    ((float)0x40400000 - auVar45._8_4_ * fVar43 * fVar43))) * fVar38
              ;
              if (*(float *)(this + 0x108) * *(float *)(this + 0x108) +
                  *(float *)(this + 0x104) * *(float *)(this + 0x104) +
                  *(float *)(this + 0x100) * *(float *)(this + 0x100) <
                  fVar38 * fVar38 + fVar47 * fVar47 + fVar46 * fVar46) {
                *(float *)(this + 0x100) = fVar46;
                *(float *)(this + 0x104) = fVar47;
                *(float *)(this + 0x108) = fVar38;
                *(float *)(this + 0x10c) =
                     0.0 - (fVar38 * fVar50 + fVar47 * fVar49 + fVar46 * fVar48);
              }
            }
            local_2e0 = local_2cc + 1;
            if (local_2e0 < iVar9) {
              lVar11 = (long)iVar2 * (long)iVar18 +
                       (long)iVar8 * (long)iVar29 + (long)iVar1 * (long)iVar31;
              do {
                lVar19 = (long)local_2e0 * 0x40;
                lVar22 = lVar22 + lVar19;
                lVar22 = (long)*(int *)(lVar22 + 0x20) * (long)iVar29 +
                         (long)*(int *)(lVar22 + 0x24) * (long)iVar31 +
                         (long)*(int *)(lVar22 + 0x28) * (long)iVar18;
                if (lVar22 != lVar11) {
                  lVar12 = *(long *)(this + 0x28);
                  if ((lVar12 == 0) ||
                     (puVar13 = *(undefined8 **)(lVar12 + 0xa00), puVar13 == (undefined8 *)0x0)) {
                    lVar12 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x10))();
                    if (lVar12 != 0) {
                      iVar24 = 0x1f;
                      plVar26 = (long *)0;
                      do {
                        lVar17 = (long)iVar24;
                        iVar24 = iVar24 + -1;
                        plVar16 = (long *)(lVar17 * 0x50 + lVar12);
                        *plVar16 = (long)plVar26;
                        plVar26 = plVar16;
                      } while (iVar24 != -1);
                      *(undefined4 *)(lVar12 + 0xa18) = 0;
                      *(long **)(lVar12 + 0xa00) = plVar16;
                      *(undefined8 *)(lVar12 + 0xa08) = 0;
                      *(undefined8 *)(lVar12 + 0xa10) = *(undefined8 *)(this + 0x28);
                      *(long *)(this + 0x28) = lVar12;
                      if (*(long *)(lVar12 + 0xa10) != 0) {
                        *(long *)(*(long *)(lVar12 + 0xa10) + 0xa08) = lVar12;
                      }
                      puVar13 = *(undefined8 **)(lVar12 + 0xa00);
                      goto LAB_013d2fb0;
                    }
                    puVar13 = (undefined8 *)0x0;
                  }
                  else {
LAB_013d2fb0:
                    *(undefined8 *)(lVar12 + 0xa00) = *puVar13;
                    puVar13[8] = lVar12;
                    *(int *)(lVar12 + 0xa18) = *(int *)(lVar12 + 0xa18) + 1;
                  }
                  *(undefined4 *)((long)puVar13 + 0x2c) = 0;
                  *(undefined4 *)((long)puVar13 + 0x34) = 0xffffffff;
                  puVar13[1] = 0;
                  *puVar13 = *(undefined8 *)(this + 0x30);
                  if (*(long *)(this + 0x30) != 0) {
                    *(undefined8 **)(*(long *)(this + 0x30) + 8) = puVar13;
                  }
                  lVar12 = *(long *)(this + 0x28);
                  *(undefined8 **)(this + 0x30) = puVar13;
                  *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
                  if ((lVar12 == 0) ||
                     (puVar20 = *(undefined8 **)(lVar12 + 0xa00), puVar20 == (undefined8 *)0x0)) {
                    lVar12 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x10))();
                    if (lVar12 != 0) {
                      iVar24 = 0x1f;
                      plVar26 = (long *)0;
                      do {
                        lVar17 = (long)iVar24;
                        iVar24 = iVar24 + -1;
                        plVar16 = (long *)(lVar17 * 0x50 + lVar12);
                        *plVar16 = (long)plVar26;
                        plVar26 = plVar16;
                      } while (iVar24 != -1);
                      *(undefined4 *)(lVar12 + 0xa18) = 0;
                      *(long **)(lVar12 + 0xa00) = plVar16;
                      *(undefined8 *)(lVar12 + 0xa08) = 0;
                      *(undefined8 *)(lVar12 + 0xa10) = *(undefined8 *)(this + 0x28);
                      *(long *)(this + 0x28) = lVar12;
                      if (*(long *)(lVar12 + 0xa10) != 0) {
                        *(long *)(*(long *)(lVar12 + 0xa10) + 0xa08) = lVar12;
                      }
                      puVar20 = *(undefined8 **)(lVar12 + 0xa00);
                      goto LAB_013d3016;
                    }
                    puVar20 = (undefined8 *)0x0;
                  }
                  else {
LAB_013d3016:
                    *(undefined8 *)(lVar12 + 0xa00) = *puVar20;
                    puVar20[8] = lVar12;
                    *(int *)(lVar12 + 0xa18) = *(int *)(lVar12 + 0xa18) + 1;
                  }
                  *(undefined4 *)((long)puVar20 + 0x2c) = 0;
                  *(undefined4 *)((long)puVar20 + 0x34) = 0xffffffff;
                  puVar20[1] = 0;
                  *puVar20 = *(undefined8 *)(this + 0x30);
                  if (*(long *)(this + 0x30) != 0) {
                    *(undefined8 **)(*(long *)(this + 0x30) + 8) = puVar20;
                  }
                  lVar12 = *(long *)(this + 0x28);
                  *(undefined8 **)(this + 0x30) = puVar20;
                  *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
                  if ((lVar12 == 0) ||
                     (puVar35 = *(undefined8 **)(lVar12 + 0xa00), puVar35 == (undefined8 *)0x0)) {
                    lVar12 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x10))();
                    if (lVar12 != 0) {
                      iVar24 = 0x1f;
                      plVar26 = (long *)0;
                      do {
                        lVar17 = (long)iVar24;
                        iVar24 = iVar24 + -1;
                        plVar16 = (long *)(lVar17 * 0x50 + lVar12);
                        *plVar16 = (long)plVar26;
                        plVar26 = plVar16;
                      } while (iVar24 != -1);
                      *(undefined4 *)(lVar12 + 0xa18) = 0;
                      *(long **)(lVar12 + 0xa00) = plVar16;
                      *(undefined8 *)(lVar12 + 0xa08) = 0;
                      *(undefined8 *)(lVar12 + 0xa10) = *(undefined8 *)(this + 0x28);
                      *(long *)(this + 0x28) = lVar12;
                      if (*(long *)(lVar12 + 0xa10) != 0) {
                        *(long *)(*(long *)(lVar12 + 0xa10) + 0xa08) = lVar12;
                      }
                      puVar35 = *(undefined8 **)(lVar12 + 0xa00);
                      goto LAB_013d307c;
                    }
                    puVar35 = (undefined8 *)0x0;
                  }
                  else {
LAB_013d307c:
                    *(undefined8 *)(lVar12 + 0xa00) = *puVar35;
                    puVar35[8] = lVar12;
                    *(int *)(lVar12 + 0xa18) = *(int *)(lVar12 + 0xa18) + 1;
                  }
                  *(undefined4 *)((long)puVar35 + 0x2c) = 0;
                  *(undefined4 *)((long)puVar35 + 0x34) = 0xffffffff;
                  puVar35[1] = 0;
                  *puVar35 = *(undefined8 *)(this + 0x30);
                  if (*(long *)(this + 0x30) != 0) {
                    *(undefined8 **)(*(long *)(this + 0x30) + 8) = puVar35;
                  }
                  lVar12 = *(long *)(this + 0x28);
                  *(undefined8 **)(this + 0x30) = puVar35;
                  *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
                  if ((lVar12 == 0) ||
                     (puVar34 = *(undefined8 **)(lVar12 + 0xa00), puVar34 == (undefined8 *)0x0)) {
                    lVar12 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x10))();
                    if (lVar12 != 0) {
                      iVar24 = 0x1f;
                      plVar26 = (long *)0;
                      do {
                        lVar17 = (long)iVar24;
                        iVar24 = iVar24 + -1;
                        plVar16 = (long *)(lVar17 * 0x50 + lVar12);
                        *plVar16 = (long)plVar26;
                        plVar26 = plVar16;
                      } while (iVar24 != -1);
                      *(undefined4 *)(lVar12 + 0xa18) = 0;
                      *(long **)(lVar12 + 0xa00) = plVar16;
                      *(undefined8 *)(lVar12 + 0xa08) = 0;
                      *(undefined8 *)(lVar12 + 0xa10) = *(undefined8 *)(this + 0x28);
                      *(long *)(this + 0x28) = lVar12;
                      if (*(long *)(lVar12 + 0xa10) != 0) {
                        *(long *)(*(long *)(lVar12 + 0xa10) + 0xa08) = lVar12;
                      }
                      puVar34 = *(undefined8 **)(lVar12 + 0xa00);
                      goto LAB_013d30e4;
                    }
                    puVar34 = (undefined8 *)0x0;
                  }
                  else {
LAB_013d30e4:
                    *(undefined8 *)(lVar12 + 0xa00) = *puVar34;
                    puVar34[8] = lVar12;
                    *(int *)(lVar12 + 0xa18) = *(int *)(lVar12 + 0xa18) + 1;
                  }
                  *(undefined4 *)((long)puVar34 + 0x2c) = 0;
                  *(undefined4 *)((long)puVar34 + 0x34) = 0xffffffff;
                  puVar34[1] = 0;
                  *puVar34 = *(undefined8 *)(this + 0x30);
                  if (*(long *)(this + 0x30) != 0) {
                    *(undefined8 **)(*(long *)(this + 0x30) + 8) = puVar34;
                  }
                  *(undefined8 **)(this + 0x30) = puVar34;
                  *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
                  lVar12 = (long)local_288 * 0x40 + *(long *)(this + 0x58);
                  uVar6 = *(undefined8 *)(lVar12 + 0x18);
                  puVar13[2] = *(undefined8 *)(lVar12 + 0x10);
                  puVar13[3] = uVar6;
                  puVar13[4] = *(undefined8 *)(lVar12 + 0x20);
                  *(undefined4 *)(puVar13 + 5) = *(undefined4 *)(lVar12 + 0x28);
                  *(undefined4 *)((long)puVar13 + 0x2c) = *(undefined4 *)(lVar12 + 0x2c);
                  *(undefined4 *)(puVar13 + 6) = *(undefined4 *)(lVar12 + 0x30);
                  uVar4 = *(undefined4 *)(lVar12 + 0x34);
                  *(undefined4 *)(puVar13 + 6) = 0;
                  *(undefined4 *)((long)puVar13 + 0x34) = uVar4;
                  lVar12 = (long)local_294 * 0x40 + *(long *)(this + 0x58);
                  uVar6 = *(undefined8 *)(lVar12 + 0x18);
                  puVar20[2] = *(undefined8 *)(lVar12 + 0x10);
                  puVar20[3] = uVar6;
                  puVar20[4] = *(undefined8 *)(lVar12 + 0x20);
                  *(undefined4 *)(puVar20 + 5) = *(undefined4 *)(lVar12 + 0x28);
                  *(undefined4 *)((long)puVar20 + 0x2c) = *(undefined4 *)(lVar12 + 0x2c);
                  *(undefined4 *)(puVar20 + 6) = *(undefined4 *)(lVar12 + 0x30);
                  *(undefined4 *)((long)puVar20 + 0x34) = *(undefined4 *)(lVar12 + 0x34);
                  *(undefined4 *)(puVar20 + 6) = 0;
                  lVar12 = (long)local_2cc * 0x40 + *(long *)(this + 0x58);
                  uVar6 = *(undefined8 *)(lVar12 + 0x18);
                  puVar35[2] = *(undefined8 *)(lVar12 + 0x10);
                  puVar35[3] = uVar6;
                  puVar35[4] = *(undefined8 *)(lVar12 + 0x20);
                  *(undefined4 *)(puVar35 + 5) = *(undefined4 *)(lVar12 + 0x28);
                  *(undefined4 *)((long)puVar35 + 0x2c) = *(undefined4 *)(lVar12 + 0x2c);
                  *(undefined4 *)(puVar35 + 6) = *(undefined4 *)(lVar12 + 0x30);
                  uVar4 = *(undefined4 *)(lVar12 + 0x34);
                  *(undefined4 *)(puVar35 + 6) = 0;
                  *(undefined4 *)((long)puVar35 + 0x34) = uVar4;
                  lVar12 = lVar19 + *(long *)(this + 0x58);
                  uVar6 = *(undefined8 *)(lVar12 + 0x18);
                  puVar34[2] = *(undefined8 *)(lVar12 + 0x10);
                  puVar34[3] = uVar6;
                  puVar34[4] = *(undefined8 *)(lVar12 + 0x20);
                  *(undefined4 *)(puVar34 + 5) = *(undefined4 *)(lVar12 + 0x28);
                  *(undefined4 *)((long)puVar34 + 0x2c) = *(undefined4 *)(lVar12 + 0x2c);
                  *(undefined4 *)(puVar34 + 6) = *(undefined4 *)(lVar12 + 0x30);
                  uVar4 = *(undefined4 *)(lVar12 + 0x34);
                  *(undefined4 *)(puVar34 + 6) = 0;
                  *(undefined4 *)((long)puVar34 + 0x34) = uVar4;
                  if (lVar22 - lVar11 < 1) {
                    lVar22 = *(long *)(this + 0x40);
                    puVar23 = puVar13;
                    if (lVar22 != 0) goto LAB_013d3279;
LAB_013d3a60:
                    lVar22 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x10))();
                    if (lVar22 != 0) {
                      iVar24 = 0x1f;
                      plVar26 = (long *)0;
                      do {
                        lVar12 = (long)iVar24;
                        iVar24 = iVar24 + -1;
                        plVar16 = (long *)(lVar12 * 0x80 + lVar22);
                        *plVar16 = (long)plVar26;
                        plVar26 = plVar16;
                      } while (iVar24 != -1);
                      *(undefined4 *)(lVar22 + 0x1018) = 0;
                      *(long **)(lVar22 + 0x1000) = plVar16;
                      *(undefined8 *)(lVar22 + 0x1008) = 0;
                      *(undefined8 *)(lVar22 + 0x1010) = *(undefined8 *)(this + 0x40);
                      *(long *)(this + 0x40) = lVar22;
                      if (*(long *)(lVar22 + 0x1010) != 0) {
                        *(long *)(*(long *)(lVar22 + 0x1010) + 0x1008) = lVar22;
                      }
                      puVar13 = *(undefined8 **)(lVar22 + 0x1000);
                      goto LAB_013d3289;
                    }
                    puVar13 = (undefined8 *)0x0;
                  }
                  else {
                    lVar22 = *(long *)(this + 0x40);
                    puVar23 = puVar20;
                    puVar20 = puVar13;
                    if (lVar22 == 0) goto LAB_013d3a60;
LAB_013d3279:
                    puVar13 = *(undefined8 **)(lVar22 + 0x1000);
                    if (puVar13 == (undefined8 *)0x0) goto LAB_013d3a60;
LAB_013d3289:
                    *(undefined8 *)(lVar22 + 0x1000) = *puVar13;
                    puVar13[0xe] = lVar22;
                    *(int *)(lVar22 + 0x1018) = *(int *)(lVar22 + 0x1018) + 1;
                  }
                  *(undefined4 *)(puVar13 + 0xb) = 0xffffffff;
                  *(undefined4 *)((long)puVar13 + 100) = 0xffffffff;
                  puVar13[1] = 0;
                  *puVar13 = *(undefined8 *)(this + 0x48);
                  if (*(long *)(this + 0x48) != 0) {
                    *(undefined8 **)(*(long *)(this + 0x48) + 8) = puVar13;
                  }
                  lVar22 = *(long *)(this + 0x40);
                  *(undefined8 **)(this + 0x48) = puVar13;
                  *(int *)(this + 0x50) = *(int *)(this + 0x50) + 1;
                  if ((lVar22 == 0) ||
                     (puVar36 = *(undefined8 **)(lVar22 + 0x1000), puVar36 == (undefined8 *)0x0)) {
                    lVar22 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x10))();
                    if (lVar22 != 0) {
                      iVar24 = 0x1f;
                      plVar26 = (long *)0;
                      do {
                        lVar12 = (long)iVar24;
                        iVar24 = iVar24 + -1;
                        plVar16 = (long *)(lVar12 * 0x80 + lVar22);
                        *plVar16 = (long)plVar26;
                        plVar26 = plVar16;
                      } while (iVar24 != -1);
                      *(undefined4 *)(lVar22 + 0x1018) = 0;
                      *(long **)(lVar22 + 0x1000) = plVar16;
                      *(undefined8 *)(lVar22 + 0x1008) = 0;
                      *(undefined8 *)(lVar22 + 0x1010) = *(undefined8 *)(this + 0x40);
                      *(long *)(this + 0x40) = lVar22;
                      if (*(long *)(lVar22 + 0x1010) != 0) {
                        *(long *)(*(long *)(lVar22 + 0x1010) + 0x1008) = lVar22;
                      }
                      puVar36 = *(undefined8 **)(lVar22 + 0x1000);
                      goto LAB_013d32ef;
                    }
                    puVar36 = (undefined8 *)0x0;
                  }
                  else {
LAB_013d32ef:
                    *(undefined8 *)(lVar22 + 0x1000) = *puVar36;
                    puVar36[0xe] = lVar22;
                    *(int *)(lVar22 + 0x1018) = *(int *)(lVar22 + 0x1018) + 1;
                  }
                  *(undefined4 *)(puVar36 + 0xb) = 0xffffffff;
                  *(undefined4 *)((long)puVar36 + 100) = 0xffffffff;
                  puVar36[1] = 0;
                  *puVar36 = *(undefined8 *)(this + 0x48);
                  if (*(long *)(this + 0x48) != 0) {
                    *(undefined8 **)(*(long *)(this + 0x48) + 8) = puVar36;
                  }
                  lVar22 = *(long *)(this + 0x40);
                  *(undefined8 **)(this + 0x48) = puVar36;
                  *(int *)(this + 0x50) = *(int *)(this + 0x50) + 1;
                  if ((lVar22 == 0) ||
                     (puVar37 = *(undefined8 **)(lVar22 + 0x1000), puVar37 == (undefined8 *)0x0)) {
                    lVar22 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x10))();
                    if (lVar22 != 0) {
                      iVar24 = 0x1f;
                      plVar26 = (long *)0;
                      do {
                        lVar12 = (long)iVar24;
                        iVar24 = iVar24 + -1;
                        plVar16 = (long *)(lVar12 * 0x80 + lVar22);
                        *plVar16 = (long)plVar26;
                        plVar26 = plVar16;
                      } while (iVar24 != -1);
                      *(undefined4 *)(lVar22 + 0x1018) = 0;
                      *(long **)(lVar22 + 0x1000) = plVar16;
                      *(undefined8 *)(lVar22 + 0x1008) = 0;
                      *(undefined8 *)(lVar22 + 0x1010) = *(undefined8 *)(this + 0x40);
                      *(long *)(this + 0x40) = lVar22;
                      if (*(long *)(lVar22 + 0x1010) != 0) {
                        *(long *)(*(long *)(lVar22 + 0x1010) + 0x1008) = lVar22;
                      }
                      puVar37 = *(undefined8 **)(lVar22 + 0x1000);
                      goto LAB_013d3355;
                    }
                    puVar37 = (undefined8 *)0x0;
                  }
                  else {
LAB_013d3355:
                    *(undefined8 *)(lVar22 + 0x1000) = *puVar37;
                    puVar37[0xe] = lVar22;
                    *(int *)(lVar22 + 0x1018) = *(int *)(lVar22 + 0x1018) + 1;
                  }
                  *(undefined4 *)(puVar37 + 0xb) = 0xffffffff;
                  *(undefined4 *)((long)puVar37 + 100) = 0xffffffff;
                  puVar37[1] = 0;
                  *puVar37 = *(undefined8 *)(this + 0x48);
                  if (*(long *)(this + 0x48) != 0) {
                    *(undefined8 **)(*(long *)(this + 0x48) + 8) = puVar37;
                  }
                  lVar22 = *(long *)(this + 0x40);
                  *(undefined8 **)(this + 0x48) = puVar37;
                  *(int *)(this + 0x50) = *(int *)(this + 0x50) + 1;
                  if ((lVar22 == 0) ||
                     (puVar21 = *(undefined8 **)(lVar22 + 0x1000), puVar21 == (undefined8 *)0x0)) {
                    lVar22 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x10))();
                    if (lVar22 != 0) {
                      iVar24 = 0x1f;
                      plVar26 = (long *)0;
                      do {
                        lVar12 = (long)iVar24;
                        iVar24 = iVar24 + -1;
                        plVar16 = (long *)(lVar12 * 0x80 + lVar22);
                        *plVar16 = (long)plVar26;
                        plVar26 = plVar16;
                      } while (iVar24 != -1);
                      *(undefined4 *)(lVar22 + 0x1018) = 0;
                      *(long **)(lVar22 + 0x1000) = plVar16;
                      *(undefined8 *)(lVar22 + 0x1008) = 0;
                      *(undefined8 *)(lVar22 + 0x1010) = *(undefined8 *)(this + 0x40);
                      *(long *)(this + 0x40) = lVar22;
                      if (*(long *)(lVar22 + 0x1010) != 0) {
                        *(long *)(*(long *)(lVar22 + 0x1010) + 0x1008) = lVar22;
                      }
                      puVar21 = *(undefined8 **)(lVar22 + 0x1000);
                      goto LAB_013d33bb;
                    }
                    puVar21 = (undefined8 *)0x0;
                  }
                  else {
LAB_013d33bb:
                    *(undefined8 *)(lVar22 + 0x1000) = *puVar21;
                    puVar21[0xe] = lVar22;
                    *(int *)(lVar22 + 0x1018) = *(int *)(lVar22 + 0x1018) + 1;
                  }
                  *(undefined4 *)(puVar21 + 0xb) = 0xffffffff;
                  *(undefined4 *)((long)puVar21 + 100) = 0xffffffff;
                  puVar21[1] = 0;
                  *puVar21 = *(undefined8 *)(this + 0x48);
                  if (*(long *)(this + 0x48) != 0) {
                    *(undefined8 **)(*(long *)(this + 0x48) + 8) = puVar21;
                  }
                  *(int *)(this + 0x50) = *(int *)(this + 0x50) + 1;
                  *(undefined8 **)(this + 0x48) = puVar21;
                  puVar13[2] = puVar23;
                  puVar13[3] = puVar20;
                  puVar13[4] = puVar35;
                  *(undefined4 *)(puVar13 + 0xc) = 0;
                  *(undefined4 *)((long)puVar13 + 100) = 0xffffffff;
                  *(int *)(puVar23 + 6) = *(int *)(puVar23 + 6) + 1;
                  *(int *)(puVar20 + 6) = *(int *)(puVar20 + 6) + 1;
                  *(int *)(puVar35 + 6) = *(int *)(puVar35 + 6) + 1;
                  iVar15 = *(int *)(puVar35 + 4) - *(int *)(puVar23 + 4);
                  iVar24 = *(int *)(puVar20 + 5);
                  iVar25 = *(int *)(puVar20 + 4) - *(int *)(puVar23 + 4);
                  iVar7 = *(int *)((long)puVar20 + 0x24) - *(int *)((long)puVar23 + 0x24);
                  iVar27 = *(int *)(puVar23 + 5);
                  iVar28 = *(int *)((long)puVar35 + 0x24) - *(int *)((long)puVar23 + 0x24);
                  iVar30 = *(int *)(puVar35 + 5);
                  puVar13[10] = 0;
                  iVar24 = iVar24 - iVar27;
                  iVar30 = iVar30 - iVar27;
                  iVar27 = iVar7 * iVar30 - iVar24 * iVar28;
                  iVar30 = iVar24 * iVar15 - iVar30 * iVar25;
                  *(int *)(puVar13 + 8) = iVar27;
                  iVar24 = iVar28 * iVar25 - iVar15 * iVar7;
                  *(int *)((long)puVar13 + 0x44) = iVar30;
                  *(int *)(puVar13 + 9) = iVar24;
                  if ((iVar30 != 0 || iVar27 != 0) || iVar24 != 0) {
                    puVar13[10] = -((long)*(int *)(puVar23 + 4) * (long)iVar27 +
                                    (long)*(int *)((long)puVar23 + 0x24) * (long)iVar30 +
                                   (long)*(int *)(puVar23 + 5) * (long)iVar24);
                  }
                  puVar36[2] = puVar23;
                  puVar36[3] = puVar34;
                  puVar36[4] = puVar20;
                  *(undefined4 *)(puVar36 + 0xc) = 0;
                  *(undefined4 *)((long)puVar36 + 100) = 0xffffffff;
                  *(int *)(puVar23 + 6) = *(int *)(puVar23 + 6) + 1;
                  *(int *)(puVar34 + 6) = *(int *)(puVar34 + 6) + 1;
                  *(int *)(puVar20 + 6) = *(int *)(puVar20 + 6) + 1;
                  iVar15 = *(int *)(puVar20 + 4) - *(int *)(puVar23 + 4);
                  iVar24 = *(int *)(puVar34 + 5);
                  iVar7 = *(int *)(puVar34 + 4) - *(int *)(puVar23 + 4);
                  iVar27 = *(int *)(puVar23 + 5);
                  iVar25 = *(int *)((long)puVar34 + 0x24) - *(int *)((long)puVar23 + 0x24);
                  iVar28 = *(int *)((long)puVar20 + 0x24) - *(int *)((long)puVar23 + 0x24);
                  iVar30 = *(int *)(puVar20 + 5);
                  puVar36[10] = 0;
                  iVar24 = iVar24 - iVar27;
                  iVar30 = iVar30 - iVar27;
                  iVar32 = iVar24 * iVar15 - iVar30 * iVar7;
                  iVar24 = iVar25 * iVar30 - iVar24 * iVar28;
                  *(int *)((long)puVar36 + 0x44) = iVar32;
                  *(int *)(puVar36 + 8) = iVar24;
                  iVar27 = iVar28 * iVar7 - iVar15 * iVar25;
                  *(int *)(puVar36 + 9) = iVar27;
                  if ((iVar32 != 0 || iVar24 != 0) || iVar27 != 0) {
                    puVar36[10] = -((long)*(int *)(puVar23 + 4) * (long)iVar24 +
                                    (long)*(int *)((long)puVar23 + 0x24) * (long)iVar32 +
                                   (long)*(int *)(puVar23 + 5) * (long)iVar27);
                  }
                  puVar37[2] = puVar23;
                  puVar37[3] = puVar35;
                  puVar37[4] = puVar34;
                  *(undefined4 *)(puVar37 + 0xc) = 0;
                  *(undefined4 *)((long)puVar37 + 100) = 0xffffffff;
                  *(int *)(puVar23 + 6) = *(int *)(puVar23 + 6) + 1;
                  *(int *)(puVar35 + 6) = *(int *)(puVar35 + 6) + 1;
                  *(int *)(puVar34 + 6) = *(int *)(puVar34 + 6) + 1;
                  iVar15 = *(int *)(puVar34 + 4) - *(int *)(puVar23 + 4);
                  iVar24 = *(int *)(puVar35 + 5);
                  iVar7 = *(int *)(puVar35 + 4) - *(int *)(puVar23 + 4);
                  iVar27 = *(int *)(puVar23 + 5);
                  iVar25 = *(int *)((long)puVar35 + 0x24) - *(int *)((long)puVar23 + 0x24);
                  iVar28 = *(int *)((long)puVar34 + 0x24) - *(int *)((long)puVar23 + 0x24);
                  iVar30 = *(int *)(puVar34 + 5);
                  puVar37[10] = 0;
                  iVar24 = iVar24 - iVar27;
                  iVar30 = iVar30 - iVar27;
                  iVar32 = iVar24 * iVar15 - iVar30 * iVar7;
                  iVar24 = iVar25 * iVar30 - iVar24 * iVar28;
                  *(int *)((long)puVar37 + 0x44) = iVar32;
                  *(int *)(puVar37 + 8) = iVar24;
                  iVar27 = iVar28 * iVar7 - iVar15 * iVar25;
                  *(int *)(puVar37 + 9) = iVar27;
                  if ((iVar32 != 0 || iVar24 != 0) || iVar27 != 0) {
                    puVar37[10] = -((long)*(int *)(puVar23 + 4) * (long)iVar24 +
                                    (long)*(int *)((long)puVar23 + 0x24) * (long)iVar32 +
                                   (long)*(int *)(puVar23 + 5) * (long)iVar27);
                  }
                  puVar21[3] = puVar34;
                  puVar21[2] = puVar20;
                  puVar21[4] = puVar35;
                  *(undefined4 *)(puVar21 + 0xc) = 0;
                  *(undefined4 *)((long)puVar21 + 100) = 0xffffffff;
                  *(int *)(puVar20 + 6) = *(int *)(puVar20 + 6) + 1;
                  *(int *)(puVar34 + 6) = *(int *)(puVar34 + 6) + 1;
                  *(int *)(puVar35 + 6) = *(int *)(puVar35 + 6) + 1;
                  iVar7 = *(int *)(puVar35 + 4) - *(int *)(puVar20 + 4);
                  iVar24 = *(int *)(puVar20 + 5);
                  iVar25 = *(int *)(puVar34 + 4) - *(int *)(puVar20 + 4);
                  iVar27 = *(int *)(puVar34 + 5);
                  iVar15 = *(int *)((long)puVar34 + 0x24) - *(int *)((long)puVar20 + 0x24);
                  iVar32 = *(int *)((long)puVar35 + 0x24) - *(int *)((long)puVar20 + 0x24);
                  iVar30 = *(int *)(puVar35 + 5);
                  puVar21[10] = 0;
                  iVar27 = iVar27 - iVar24;
                  iVar30 = iVar30 - iVar24;
                  iVar28 = iVar15 * iVar30 - iVar27 * iVar32;
                  iVar27 = iVar27 * iVar7 - iVar30 * iVar25;
                  *(int *)(puVar21 + 8) = iVar28;
                  iVar24 = iVar25 * iVar32 - iVar7 * iVar15;
                  *(int *)((long)puVar21 + 0x44) = iVar27;
                  *(int *)(puVar21 + 9) = iVar24;
                  if ((iVar27 != 0 || iVar28 != 0) || iVar24 != 0) {
                    puVar21[10] = -((long)*(int *)(puVar20 + 4) * (long)iVar28 +
                                    (long)*(int *)((long)puVar20 + 0x24) * (long)iVar27 +
                                   (long)*(int *)(puVar20 + 5) * (long)iVar24);
                  }
                  puVar13[5] = (long)puVar36 + 2;
                  puVar36[7] = puVar13;
                  puVar13[6] = (long)puVar21 + 2;
                  puVar21[7] = (long)puVar13 + 1;
                  puVar13[7] = puVar37;
                  puVar37[5] = (long)puVar13 + 2;
                  puVar36[5] = (long)puVar37 + 2;
                  puVar37[6] = (long)puVar21 + 1;
                  puVar37[7] = puVar36;
                  puVar21[6] = (long)puVar37 + 1;
                  puVar21[5] = (long)puVar36 + 1;
                  puVar36[6] = puVar21;
                  iVar24 = *(int *)(this + 0x60) + -1;
                  *(int *)(this + 0x60) = iVar24;
                  if (local_2e0 != iVar24) {
                    puVar20 = (undefined8 *)((long)iVar24 * 0x40 + *(long *)(this + 0x58));
                    puVar13 = (undefined8 *)(*(long *)(this + 0x58) + lVar19);
                    *puVar13 = *puVar20;
                    puVar13[1] = puVar20[1];
                    puVar13[2] = puVar20[2];
                    puVar13[3] = puVar20[3];
                    puVar13[4] = puVar20[4];
                    puVar13[5] = puVar20[5];
                    puVar13[6] = puVar20[6];
                    puVar13[7] = puVar20[7];
                    iVar24 = *(int *)(this + 0x60);
                  }
                  iVar24 = iVar24 + -1;
                  *(int *)(this + 0x60) = iVar24;
                  if (local_2cc != iVar24) {
                    puVar20 = (undefined8 *)((long)iVar24 * 0x40 + *(long *)(this + 0x58));
                    puVar13 = (undefined8 *)(*(long *)(this + 0x58) + (long)local_2cc * 0x40);
                    *puVar13 = *puVar20;
                    puVar13[1] = puVar20[1];
                    puVar13[2] = puVar20[2];
                    puVar13[3] = puVar20[3];
                    puVar13[4] = puVar20[4];
                    puVar13[5] = puVar20[5];
                    puVar13[6] = puVar20[6];
                    puVar13[7] = puVar20[7];
                    iVar24 = *(int *)(this + 0x60);
                  }
                  iVar24 = iVar24 + -1;
                  *(int *)(this + 0x60) = iVar24;
                  if (local_294 != iVar24) {
                    puVar20 = (undefined8 *)((long)iVar24 * 0x40 + *(long *)(this + 0x58));
                    puVar13 = (undefined8 *)(*(long *)(this + 0x58) + (long)local_294 * 0x40);
                    *puVar13 = *puVar20;
                    puVar13[1] = puVar20[1];
                    puVar13[2] = puVar20[2];
                    puVar13[3] = puVar20[3];
                    puVar13[4] = puVar20[4];
                    puVar13[5] = puVar20[5];
                    puVar13[6] = puVar20[6];
                    puVar13[7] = puVar20[7];
                    iVar24 = *(int *)(this + 0x60);
                  }
                  iVar24 = iVar24 + -1;
                  *(int *)(this + 0x60) = iVar24;
                  local_2cc = iVar9;
                  local_294 = iVar9;
                  local_2e0 = iVar9;
                  if (local_288 == iVar24) {
                    uVar33 = 1;
                    local_288 = iVar9;
                  }
                  else {
                    uVar33 = 1;
                    puVar20 = (undefined8 *)((long)iVar24 * 0x40 + *(long *)(this + 0x58));
                    puVar13 = (undefined8 *)(*(long *)(this + 0x58) + (long)local_288 * 0x40);
                    *puVar13 = *puVar20;
                    puVar13[1] = puVar20[1];
                    puVar13[2] = puVar20[2];
                    puVar13[3] = puVar20[3];
                    puVar13[4] = puVar20[4];
                    puVar13[5] = puVar20[5];
                    puVar13[6] = puVar20[6];
                    puVar13[7] = puVar20[7];
                    local_288 = iVar9;
                  }
                }
                local_2e0 = local_2e0 + 1;
                if (iVar9 <= local_2e0) break;
                lVar22 = *(long *)(this + 0x58);
              } while( true );
            }
            if ((char)uVar33 == '\0') goto LAB_013d3a0f;
          }
          local_2cc = local_2cc + 1;
          if (iVar9 <= local_2cc) goto LAB_013d40e0;
          lVar22 = *(long *)(this + 0x58);
        } while( true );
      }
LAB_013d413c:
      local_288 = local_288 + 1;
    } while (local_288 < iVar9);
    uVar14 = (ulong)uVar33;
    if ((char)uVar33 != '\0') {
      iVar9 = *(int *)(this + 0x60);
      while (0 < iVar9) {
        insert(this,(Vertex *)((long)(iVar9 + -1) * 0x40 + *(long *)(this + 0x58)));
        iVar9 = *(int *)(this + 0x60) + -1;
        *(int *)(this + 0x60) = iVar9;
      }
      *(undefined4 *)(this + 0x60) = 0;
      if (-1 < *(int *)(this + 100)) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x58),
                   *(int *)(this + 100) << 6);
      }
      *(undefined8 *)(this + 0x58) = 0;
      *(undefined4 *)(this + 100) = 0x80000000;
      goto LAB_013d3a11;
    }
  }
LAB_013d3a0f:
  uVar14 = 0;
LAB_013d3a11:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar14;
LAB_013d40e0:
  local_294 = local_294 + 1;
  if (iVar9 <= local_294) goto LAB_013d413c;
  lVar22 = *(long *)(this + 0x58);
  goto LAB_013d2e09;
}

