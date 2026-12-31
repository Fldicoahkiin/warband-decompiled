// hkpMeshWeldingUtility::computeWeldingInfoMultiShape(hkTransformf const&, hkpShapeCollection*, hkpWeldingUtility::WeldingType, hkArray<hkpMeshWeldingUtility::ShapeInfo, hkContainerHeapAllocator>&, bool, bool)  Linux 0x1403de0

/* hkpMeshWeldingUtility::computeWeldingInfoMultiShape(hkTransformf const&, hkpShapeCollection*,
   hkpWeldingUtility::WeldingType, hkArray<hkpMeshWeldingUtility::ShapeInfo,
   hkContainerHeapAllocator>&, bool, bool) */

void hkpMeshWeldingUtility::computeWeldingInfoMultiShape
               (float *param_1,long *param_2,int param_3,long *param_4,char param_5,char param_6)

{
  hkVector4f *phVar1;
  long *plVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  bool bVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar10;
  uint uVar9;
  int iVar11;
  long lVar12;
  hkVector4f *phVar13;
  float *pfVar14;
  long *plVar15;
  hkpTriangleShape *phVar16;
  hkOstream *phVar17;
  float *pfVar18;
  uint uVar19;
  long *plVar20;
  hkSimdFloat32 *phVar21;
  long lVar22;
  undefined4 extraout_EDX;
  uint uVar23;
  float *pfVar24;
  long lVar25;
  int iVar26;
  hkVector4f *phVar27;
  long lVar28;
  long in_FS_OFFSET;
  bool bVar29;
  bool bVar30;
  float fVar31;
  float fVar34;
  float fVar35;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  float fVar46;
  float fVar47;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  float fVar48;
  float fVar49;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar70;
  float fVar71;
  float fVar72;
  undefined1 auVar69 [16];
  float fVar73;
  float fVar76;
  float fVar77;
  float fVar78;
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  long local_a20;
  int local_9d8;
  long local_9b8;
  ushort local_98e;
  int local_984;
  float local_978 [4];
  float local_968 [4];
  float local_958;
  float fStack_954;
  float fStack_950;
  undefined8 local_948;
  undefined8 uStack_940;
  undefined8 local_938;
  undefined8 uStack_930;
  undefined8 local_928;
  undefined8 uStack_920;
  float local_918;
  float fStack_914;
  float fStack_910;
  float fStack_90c;
  undefined1 local_908 [8];
  float fStack_900;
  float fStack_8fc;
  undefined1 local_8f8 [8];
  float fStack_8f0;
  float fStack_8ec;
  float local_8e8;
  float fStack_8e4;
  float fStack_8e0;
  float local_8d8;
  float fStack_8d4;
  float fStack_8d0;
  float fStack_8cc;
  float local_8c8;
  float *local_8c0;
  int local_8b8;
  uint local_8b4;
  undefined1 local_8a8 [16];
  undefined1 local_898 [16];
  float *local_858;
  undefined8 uStack_850;
  float local_848 [128];
  undefined1 local_648 [512];
  undefined1 local_448 [512];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  cVar6 = *(char *)((long)param_2 + 0x21);
  if ((((cVar6 == '\x01') || (cVar6 == '\x02')) || (cVar6 == '\x06')) ||
     ((cVar6 == '\x04' || (cVar6 == '\x05')))) {
    (**(code **)(*param_2 + 0xa0))(param_2,param_3);
    if (param_3 != 6) {
      *(undefined1 *)(param_2 + 4) = 1;
      plVar20 = param_2 + 3;
      for (uVar7 = (**(code **)(param_2[3] + 0x18))(plVar20); uVar7 != 0xffffffff;
          uVar7 = (**(code **)(param_2[3] + 0x20))(plVar20,uVar7)) {
                    /* WARNING: Read-only address (ram,0x01444970) is written */
                    /* WARNING: Read-only address (ram,0x01444980) is written */
        lVar12 = (**(code **)(param_2[3] + 0x30))(plVar20,uVar7,local_648);
        if (*(char *)(lVar12 + 0xc) == '\x02') {
          phVar13 = (hkVector4f *)(lVar12 + 0x20);
          calcAntiClockwiseTriangleNormal
                    (phVar13,(hkVector4f *)(lVar12 + 0x30),(hkVector4f *)(lVar12 + 0x40),
                     (hkVector4f *)&local_958);
          local_9b8 = 0;
          local_98e = 0;
          do {
            local_8c0 = (float *)0x0;
            local_8b8 = 0;
            local_8b4 = 0x80000000;
            local_8c8 = 3.1415927;
            if (param_5 != '\0') {
              local_8c8 = 0.0;
            }
            local_858 = (float *)0x3727c5ac3727c5ac;
            uStack_850 = 0x3727c5ac3727c5ac;
            local_948 = *(undefined8 *)(phVar13 + local_9b8 * 0x10);
            uStack_940 = *(undefined8 *)(phVar13 + local_9b8 * 0x10 + 8);
            local_938 = *(undefined8 *)(phVar13 + (long)(((int)local_9b8 + 1) % 3) * 0x10);
            uStack_930 = *(undefined8 *)(phVar13 + (long)(((int)local_9b8 + 1) % 3) * 0x10 + 8);
            local_928 = *(undefined8 *)(phVar13 + (long)(((int)local_9b8 + 2) % 3) * 0x10);
            uStack_920 = *(undefined8 *)(phVar13 + (long)(((int)local_9b8 + 2) % 3) * 0x10 + 8);
            iVar8 = hkcdTriangleUtil::isDegenerate
                              ((hkVector4f *)&local_948,(hkVector4f *)&local_938,
                               (hkVector4f *)&local_928,(hkSimdFloat32 *)&local_858);
            if (iVar8 == 0) {
              if ((int)param_4[1] < 1) {
                bVar5 = false;
LAB_01404b3d:
                if (local_8b8 == 0) {
                  fVar49 = local_8c8;
                }
                else {
                  if (1 < local_8b8) {
                    hkAlgorithm::quickSortRecursive<hkEntry,hkAlgorithm::less<hkEntry>>
                              (local_8c0,0,local_8b8 + -1);
                  }
                  local_858 = (float *)0x0;
                  uStack_850._0_4_ = 0;
                  uStack_850._4_4_ = 0x80000000;
                  if (local_8b8 < 1) {
LAB_01405132:
                    fVar49 = 0.0;
                    uVar9 = uStack_850._4_4_;
                  }
                  else {
                    lVar25 = 0xc;
                    iVar8 = 0;
                    iVar26 = 1;
                    do {
                      if ((local_8b8 <= iVar26) ||
                         (cVar6 = operator!=((hkEntry *)(local_8c0 + (long)iVar8 * 3),
                                             (hkEntry *)((long)local_8c0 + lVar25)), cVar6 != '\0'))
                      {
                        lVar22 = (long)iVar8;
                        fVar49 = 0.0;
                        if (0 < iVar26 - iVar8) {
                          fVar49 = 0.0;
                          pfVar14 = local_8c0 + lVar22 * 3 + 1;
                          do {
                            fVar57 = *pfVar14;
                            pfVar24 = pfVar14 + -1;
                            pfVar14 = pfVar14 + 3;
                            fVar49 = fVar49 + (fVar57 - *pfVar24);
                          } while (pfVar14 !=
                                   local_8c0 + (lVar22 + (ulong)((iVar26 - iVar8) - 1)) * 3 + 4);
                        }
                        auVar45 = ZEXT416((uint)fVar49);
                        if (fVar49 <= 0.0) {
                          auVar45 = ZEXT816(0);
                        }
                        fVar49 = local_8c0[lVar22 * 3 + 2];
                        if (1.0 <= auVar45._0_4_) {
                          auVar45._0_4_ = 0x3f800000;
                        }
                        if ((uint)uStack_850 == (uStack_850._4_4_ & 0x3fffffff)) {
                          hkArrayUtil::_reserveMore
                                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                                     &local_858,0xc);
                        }
                        pfVar14 = local_858 + (long)(int)(uint)uStack_850 * 3;
                        *pfVar14 = 0.0;
                        pfVar14[1] = auVar45._0_4_;
                        pfVar14[2] = fVar49;
                        uStack_850._0_4_ = (uint)uStack_850 + 1;
                        iVar8 = iVar26;
                      }
                      iVar26 = iVar26 + 1;
                      lVar25 = lVar25 + 0xc;
                    } while (iVar26 <= local_8b8);
                    if ((int)(uint)uStack_850 < 1) goto LAB_01405132;
                    bVar29 = false;
                    fVar57 = 3.1415927;
                    fVar49 = 3.1415927;
                    pfVar14 = local_858 + 3;
                    pfVar24 = local_858;
                    while( true ) {
                      pfVar18 = pfVar14;
                      if (0.6 <= pfVar24[1] - *pfVar24) {
                        fVar59 = pfVar24[2];
                        bVar29 = true;
                        fVar49 = fVar57;
                        if (fVar59 <= fVar57) {
                          fVar49 = fVar59;
                          fVar57 = fVar59;
                        }
                      }
                      if (pfVar18 == local_858 + 3 + (ulong)((uint)uStack_850 - 1) * 3) break;
                      pfVar14 = pfVar18 + 3;
                      pfVar24 = pfVar18;
                    }
                    uVar9 = uStack_850._4_4_;
                    if (!bVar29) goto LAB_01405132;
                  }
                  uStack_850 = (ulong)uVar9 << 0x20;
                  if (-1 < (int)uVar9) {
                    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                              (&hkContainerHeapAllocator::s_alloc,local_858,uVar9 * 0xc);
                  }
                }
                iVar8 = hkpWeldingUtility::calcEdgeAngleBitcode(fVar49);
                local_98e = modifyCombinedEdgesBitcode(local_98e,(int)local_9b8,iVar8);
                if (!bVar5) goto LAB_01403f76;
              }
              else {
                local_a20 = 0;
                local_9d8 = 0;
                bVar5 = false;
                do {
                  pfVar14 = (float *)(local_a20 + *param_4);
                  fVar49 = *pfVar14;
                  fVar57 = pfVar14[1];
                  fVar59 = pfVar14[2];
                  fVar62 = pfVar14[4];
                  fVar64 = pfVar14[5];
                  fVar66 = pfVar14[6];
                  fVar77 = pfVar14[8];
                  fVar78 = pfVar14[9];
                  fVar46 = pfVar14[10];
                  fVar47 = pfVar14[0xb];
                  plVar2 = *(long **)(pfVar14 + 0x10);
                  fVar31 = param_1[8];
                  fVar34 = param_1[9];
                  fVar35 = param_1[10];
                  fVar48 = fVar31 * fVar49 + fVar34 * fVar57 + fVar35 * fVar59;
                  fVar56 = fVar31 * fVar62 + fVar34 * fVar64 + fVar35 * fVar66;
                  fVar58 = fVar31 * fVar77 + fVar34 * fVar78 + fVar35 * fVar46;
                  fVar60 = fVar31 * fVar78 + fVar34 * fVar47 + fVar35 * fVar47;
                  fVar31 = param_1[4];
                  fVar34 = param_1[5];
                  fVar35 = param_1[6];
                  fVar61 = fVar31 * fVar49 + fVar34 * fVar57 + fVar35 * fVar59;
                  fVar63 = fVar31 * fVar62 + fVar34 * fVar64 + fVar35 * fVar66;
                  fVar65 = fVar31 * fVar77 + fVar34 * fVar78 + fVar35 * fVar46;
                  fVar67 = fVar31 * fVar78 + fVar34 * fVar47 + fVar35 * fVar47;
                  fVar31 = *param_1;
                  fVar34 = param_1[1];
                  fVar35 = param_1[2];
                  fVar68 = fVar31 * fVar49 + fVar34 * fVar57 + fVar35 * fVar59;
                  fVar70 = fVar31 * fVar62 + fVar34 * fVar64 + fVar35 * fVar66;
                  fVar71 = fVar31 * fVar77 + fVar34 * fVar78 + fVar35 * fVar46;
                  fVar72 = fVar31 * fVar78 + fVar34 * fVar47 + fVar35 * fVar47;
                  fVar31 = param_1[0xc] - pfVar14[0xc];
                  fVar34 = param_1[0xd] - pfVar14[0xd];
                  fVar35 = param_1[0xe] - pfVar14[0xe];
                  uStack_850 = -0x7fffff8000000000;
                  fVar73 = fVar31 * fVar49 + fVar34 * fVar57 + fVar35 * fVar59;
                  fVar76 = fVar31 * fVar62 + fVar34 * fVar64 + fVar35 * fVar66;
                  fVar77 = fVar31 * fVar77 + fVar34 * fVar78 + fVar35 * fVar46;
                  fVar78 = fVar31 * fVar78 + fVar34 * fVar47 + fVar35 * fVar47;
                  local_918 = local_958 * fVar68 + fStack_954 * fVar61 + fStack_950 * fVar48;
                  fStack_914 = local_958 * fVar70 + fStack_954 * fVar63 + fStack_950 * fVar56;
                  fStack_910 = local_958 * fVar71 + fStack_954 * fVar65 + fStack_950 * fVar58;
                  fStack_90c = local_958 * fVar72 + fStack_954 * fVar67 + fStack_950 * fVar60;
                  local_908._0_4_ =
                       (float)local_948 * fVar68 + local_948._4_4_ * fVar61 +
                       (float)uStack_940 * fVar48 + fVar73;
                  local_908._4_4_ =
                       (float)local_948 * fVar70 + local_948._4_4_ * fVar63 +
                       (float)uStack_940 * fVar56 + fVar76;
                  fStack_900 = (float)local_948 * fVar71 + local_948._4_4_ * fVar65 +
                               (float)uStack_940 * fVar58 + fVar77;
                  fStack_8fc = (float)local_948 * fVar72 + local_948._4_4_ * fVar67 +
                               (float)uStack_940 * fVar60 + fVar78;
                  local_8f8._0_4_ =
                       (float)local_938 * fVar68 + local_938._4_4_ * fVar61 +
                       (float)uStack_930 * fVar48 + fVar73;
                  local_8f8._4_4_ =
                       (float)local_938 * fVar70 + local_938._4_4_ * fVar63 +
                       (float)uStack_930 * fVar56 + fVar76;
                  fStack_8f0 = (float)local_938 * fVar71 + local_938._4_4_ * fVar65 +
                               (float)uStack_930 * fVar58 + fVar77;
                  fStack_8ec = (float)local_938 * fVar72 + local_938._4_4_ * fVar67 +
                               (float)uStack_930 * fVar60 + fVar78;
                  fVar62 = (float)local_8f8._0_4_ - (float)local_908._0_4_;
                  fVar64 = (float)local_8f8._4_4_ - (float)local_908._4_4_;
                  fVar66 = fStack_8f0 - fStack_900;
                  fVar49 = fVar62 * fVar62;
                  fVar57 = fVar64 * fVar64;
                  fVar59 = fVar66 * fVar66;
                  fVar73 = fVar73 + (float)uStack_920 * fVar48 +
                                    local_928._4_4_ * fVar61 + fVar68 * (float)local_928;
                  fVar76 = fVar76 + (float)uStack_920 * fVar56 +
                                    local_928._4_4_ * fVar63 + fVar70 * (float)local_928;
                  fVar77 = fVar77 + (float)uStack_920 * fVar58 +
                                    local_928._4_4_ * fVar65 + fVar71 * (float)local_928;
                  fVar78 = fVar78 + (float)uStack_920 * fVar60 +
                                    local_928._4_4_ * fVar67 + fVar72 * (float)local_928;
                  auVar50._4_4_ = fVar49;
                  auVar50._0_4_ = fVar49;
                  auVar50._8_4_ = fVar49;
                  auVar50._12_4_ = fVar49;
                  auVar83._0_4_ = fVar59 + fVar57 + fVar49;
                  auVar83._4_4_ = fVar59 + fVar57 + fVar49;
                  auVar83._8_4_ = fVar59 + fVar57 + fVar49;
                  auVar83._12_4_ = fVar59 + fVar57 + fVar49;
                  auVar74 = rsqrtps(auVar50,auVar83);
                  fVar49 = auVar74._0_4_;
                  fVar57 = auVar74._4_4_;
                  fVar59 = auVar74._8_4_;
                  fVar46 = auVar74._12_4_;
                  local_858 = local_848;
                  auVar74._8_4_ = 0x7f7fffee;
                  auVar74._0_8_ = 0x7f7fffee7f7fffee;
                  auVar74._12_4_ = 0x7f7fffee;
                  auVar50 = minps(auVar74,_local_908);
                  auVar81._8_4_ = 0xff7fffee;
                  auVar81._0_8_ = 0xff7fffeeff7fffee;
                  auVar81._12_4_ = 0xff7fffee;
                  auVar74 = maxps(_local_908,auVar81);
                  local_8a8 = minps(auVar50,_local_8f8);
                  local_898 = maxps(auVar74,_local_8f8);
                  auVar82._0_4_ =
                       (float)(~-(uint)(auVar83._0_4_ <= 0.0) &
                              (uint)(fVar49 * (float)0x3f000000 *
                                    ((float)0x40400000 - auVar83._0_4_ * fVar49 * fVar49)));
                  auVar82._4_4_ =
                       (float)(~-(uint)(auVar83._4_4_ <= 0.0) &
                              (uint)(fVar57 * (float)0x3f000000 *
                                    ((float)0x40400000 - auVar83._4_4_ * fVar57 * fVar57)));
                  auVar82._8_4_ =
                       (float)(~-(uint)(auVar83._8_4_ <= 0.0) &
                              (uint)(fVar59 * (float)0x3f000000 *
                                    ((float)0x40400000 - auVar83._8_4_ * fVar59 * fVar59)));
                  auVar82._12_4_ =
                       (float)(~-(uint)(auVar83._12_4_ <= 0.0) &
                              (uint)(fVar46 * (float)0x3f000000 *
                                    ((float)0x40400000 - auVar83._12_4_ * fVar46 * fVar46)));
                  fVar62 = fVar62 * auVar82._0_4_;
                  fVar64 = fVar64 * auVar82._4_4_;
                  fVar66 = fVar66 * auVar82._8_4_;
                  fVar49 = (fStack_8ec - fStack_8fc) * auVar82._12_4_;
                  (**(code **)(*plVar2 + 0x98))(plVar2,local_8a8,&local_858);
                  if (0 < (int)(uint)uStack_850) {
                    lVar25 = 0;
                    do {
                      fVar57 = local_858[lVar25];
                      plVar15 = (long *)(**(code **)(*plVar2 + 0x80))(plVar2);
                      phVar16 = (hkpTriangleShape *)
                                (**(code **)(*plVar15 + 0x30))(plVar15,fVar57,local_448);
                      if (phVar16[0xc] == (hkpTriangleShape)0x2) {
                        phVar1 = (hkVector4f *)(phVar16 + 0x20);
                        local_8a8._8_8_ = 0x3727c5ac3727c5ac;
                        local_8a8._0_8_ = 0x3727c5ac3727c5ac;
                        phVar21 = (hkSimdFloat32 *)local_8a8;
                        iVar8 = hkcdTriangleUtil::isDegenerate
                                          (phVar1,(hkVector4f *)(phVar16 + 0x30),
                                           (hkVector4f *)(phVar16 + 0x40),phVar21);
                        if (iVar8 == 0) {
                          fVar34 = *(float *)(phVar16 + 0x20);
                          fVar35 = *(float *)(phVar16 + 0x24);
                          fVar48 = *(float *)(phVar16 + 0x28);
                          fVar56 = *(float *)(phVar16 + 0x2c);
                          auVar69 = *(undefined1 (*) [16])(phVar16 + 0x30);
                          fVar59 = auVar69._0_4_;
                          fVar46 = auVar69._4_4_;
                          fVar47 = auVar69._8_4_;
                          fVar31 = auVar69._12_4_;
                          auVar36._4_4_ = -(uint)(ABS(*(float *)(lVar12 + 0x24) - fVar35) <= 0.001);
                          auVar36._0_4_ = -(uint)(ABS(*(float *)(lVar12 + 0x20) - fVar34) <= 0.001);
                          auVar36._8_4_ = -(uint)(ABS(*(float *)(lVar12 + 0x28) - fVar48) <= 0.001);
                          auVar36._12_4_ = -(uint)(ABS(*(float *)(lVar12 + 0x2c) - fVar56) <= 0.001)
                          ;
                          uVar10 = (undefined4)lVar12;
                          uVar9 = movmskps(uVar10,auVar36);
                          uVar9 = uVar9 & 7;
                          if (uVar9 == 7) {
                            auVar74 = *(undefined1 (*) [16])(phVar16 + 0x40);
                            auVar42._4_4_ =
                                 -(uint)(ABS(*(float *)(lVar12 + 0x34) - fVar46) <= 0.001);
                            auVar42._0_4_ =
                                 -(uint)(ABS(*(float *)(lVar12 + 0x30) - fVar59) <= 0.001);
                            auVar42._8_4_ =
                                 -(uint)(ABS(*(float *)(lVar12 + 0x38) - fVar47) <= 0.001);
                            auVar42._12_4_ =
                                 -(uint)(ABS(*(float *)(lVar12 + 0x3c) - fVar31) <= 0.001);
                            uVar9 = movmskps(uVar10,auVar42);
                            uVar9 = uVar9 & 7;
                            if (uVar9 == 7) {
                              auVar43._4_4_ =
                                   -(uint)(ABS(*(float *)(lVar12 + 0x44) - auVar74._4_4_) <= 0.001);
                              auVar43._0_4_ =
                                   -(uint)(ABS(*(float *)(lVar12 + 0x40) - auVar74._0_4_) <= 0.001);
                              auVar43._8_4_ =
                                   -(uint)(ABS(*(float *)(lVar12 + 0x48) - auVar74._8_4_) <= 0.001);
                              auVar43._12_4_ =
                                   -(uint)(ABS(*(float *)(lVar12 + 0x4c) - auVar74._12_4_) <= 0.001)
                              ;
                              uVar9 = movmskps(uVar10,auVar43);
                              uVar9 = uVar9 & 7;
                              if (uVar9 == 7) goto LAB_014044e0;
                            }
                          }
                          else {
                            auVar74 = *(undefined1 (*) [16])(phVar16 + 0x40);
                          }
                          auVar51._4_4_ = -(uint)(ABS(fVar35 - (float)local_8f8._4_4_) <= 0.001);
                          auVar51._0_4_ = -(uint)(ABS(fVar34 - (float)local_8f8._0_4_) <= 0.001);
                          auVar51._8_4_ = -(uint)(ABS(fVar48 - fStack_8f0) <= 0.001);
                          auVar51._12_4_ = -(uint)(ABS(fVar56 - fStack_8ec) <= 0.001);
                          uVar9 = movmskps(uVar9,auVar51);
                          auVar52._4_4_ = -(uint)(ABS(fVar46 - (float)local_8f8._4_4_) <= 0.001);
                          auVar52._0_4_ = -(uint)(ABS(fVar59 - (float)local_8f8._0_4_) <= 0.001);
                          auVar52._8_4_ = -(uint)(ABS(fVar47 - fStack_8f0) <= 0.001);
                          auVar52._12_4_ = -(uint)(ABS(fVar31 - fStack_8ec) <= 0.001);
                          uVar23 = movmskps(extraout_EDX,auVar52);
                          fVar58 = auVar74._0_4_;
                          fVar60 = auVar74._4_4_;
                          fVar61 = auVar74._8_4_;
                          fVar63 = auVar74._12_4_;
                          bVar29 = (uVar23 & 7) == 7;
                          bVar30 = (uVar9 & 7) == 7;
                          uVar9 = (uint)bVar30;
                          uVar23 = (uint)(bVar29 || bVar30);
                          auVar37._4_4_ = -(uint)(ABS(fVar60 - (float)local_8f8._4_4_) <= 0.001);
                          auVar37._0_4_ = -(uint)(ABS(fVar58 - (float)local_8f8._0_4_) <= 0.001);
                          auVar37._8_4_ = -(uint)(ABS(fVar61 - fStack_8f0) <= 0.001);
                          auVar37._12_4_ = -(uint)(ABS(fVar63 - fStack_8ec) <= 0.001);
                          uVar19 = movmskps((int)phVar21,auVar37);
                          if ((bVar29 || bVar30) || (uVar19 = uVar19 & 7, uVar19 == 7)) {
                            auVar38._4_4_ = -(uint)(ABS(fVar35 - fVar76) <= 0.001);
                            auVar38._0_4_ = -(uint)(ABS(fVar34 - fVar73) <= 0.001);
                            auVar38._8_4_ = -(uint)(ABS(fVar48 - fVar77) <= 0.001);
                            auVar38._12_4_ = -(uint)(ABS(fVar56 - fVar78) <= 0.001);
                            auVar53._0_4_ = (int)(fVar59 - fVar73) << 1;
                            auVar53._4_4_ = (int)(fVar46 - fVar76) << 1;
                            auVar53._8_4_ = (int)(fVar47 - fVar77) << 1;
                            auVar53._12_4_ = (int)(fVar31 - fVar78) << 1;
                            uVar9 = movmskps(uVar9,auVar38);
                            auVar39._4_4_ = -(uint)(ABS(fVar46 - fVar76) <= 0.001);
                            auVar39._0_4_ = -(uint)(ABS(fVar59 - fVar73) <= 0.001);
                            auVar39._8_4_ = -(uint)(ABS(fVar47 - fVar77) <= 0.001);
                            auVar39._12_4_ = -(uint)(ABS(fVar31 - fVar78) <= 0.001);
                            uVar23 = movmskps(uVar23,auVar39);
                            bVar29 = (uVar9 & 7) == 7;
                            uVar9 = (uint)bVar29;
                            auVar79._4_4_ = -(uint)(ABS(fVar60 - fVar76) <= 0.001);
                            auVar79._0_4_ = -(uint)(ABS(fVar58 - fVar73) <= 0.001);
                            auVar79._8_4_ = -(uint)(ABS(fVar61 - fVar77) <= 0.001);
                            auVar79._12_4_ = -(uint)(ABS(fVar63 - fVar78) <= 0.001);
                            uVar19 = movmskps(uVar19,auVar79);
                            if ((uVar23 & 7) != 7 && !bVar29) {
                              uVar19 = uVar19 & 7;
                              uVar23 = 0;
                              if (uVar19 != 7) goto LAB_014046a0;
                            }
                          }
                          else {
                            auVar53._0_4_ = (int)(fVar59 - fVar73) << 1;
                            auVar53._4_4_ = (int)(fVar46 - fVar76) << 1;
                            auVar53._8_4_ = (int)(fVar47 - fVar77) << 1;
                            auVar53._12_4_ = (int)(fVar31 - fVar78) << 1;
LAB_014046a0:
                            auVar54._4_4_ = -(uint)((float)(auVar53._4_4_ >> 1) <= 0.001);
                            auVar54._0_4_ = -(uint)((float)(auVar53._0_4_ >> 1) <= 0.001);
                            auVar54._8_4_ = -(uint)((float)(auVar53._8_4_ >> 1) <= 0.001);
                            auVar54._12_4_ = -(uint)((float)(auVar53._12_4_ >> 1) <= 0.001);
                            uVar23 = movmskps(uVar23,auVar54);
                            auVar40._4_4_ = -(uint)(ABS(fVar60 - fVar76) <= 0.001);
                            auVar40._0_4_ = -(uint)(ABS(fVar58 - fVar73) <= 0.001);
                            auVar40._8_4_ = -(uint)(ABS(fVar61 - fVar77) <= 0.001);
                            auVar40._12_4_ = -(uint)(ABS(fVar63 - fVar78) <= 0.001);
                            bVar29 = (uVar23 & 7) == 7;
                            auVar4._4_4_ = -(uint)(ABS(fVar35 - fVar76) <= 0.001);
                            auVar4._0_4_ = -(uint)(ABS(fVar34 - fVar73) <= 0.001);
                            auVar4._8_4_ = -(uint)(ABS(fVar48 - fVar77) <= 0.001);
                            auVar4._12_4_ = -(uint)(ABS(fVar56 - fVar78) <= 0.001);
                            uVar9 = movmskps(uVar9,auVar4);
                            bVar30 = (uVar9 & 7) == 7;
                            uVar9 = movmskps(uVar19,auVar40);
                            if ((bVar29 || bVar30) || (uVar9 = uVar9 & 7, uVar9 == 7)) {
                              auVar69._4_4_ = -(uint)(ABS(fVar46 - (float)local_908._4_4_) <= 0.001)
                              ;
                              auVar69._0_4_ = -(uint)(ABS(fVar59 - (float)local_908._0_4_) <= 0.001)
                              ;
                              auVar69._8_4_ = -(uint)(ABS(fVar47 - fStack_900) <= 0.001);
                              auVar69._12_4_ = -(uint)(ABS(fVar31 - fStack_8fc) <= 0.001);
                              uVar19 = movmskps((uint)(bVar29 || bVar30),auVar69);
                              auVar75._4_4_ = -(uint)(ABS(fVar60 - (float)local_908._4_4_) <= 0.001)
                              ;
                              auVar75._0_4_ = -(uint)(ABS(fVar58 - (float)local_908._0_4_) <= 0.001)
                              ;
                              auVar75._8_4_ = -(uint)(ABS(fVar61 - fStack_900) <= 0.001);
                              auVar75._12_4_ = -(uint)(ABS(fVar63 - fStack_8fc) <= 0.001);
                              auVar3._4_4_ = -(uint)(ABS(fVar35 - (float)local_908._4_4_) <= 0.001);
                              auVar3._0_4_ = -(uint)(ABS(fVar34 - (float)local_908._0_4_) <= 0.001);
                              auVar3._8_4_ = -(uint)(ABS(fVar48 - fStack_900) <= 0.001);
                              auVar3._12_4_ = -(uint)(ABS(fVar56 - fStack_8fc) <= 0.001);
                              uVar23 = movmskps((uint)bVar30,auVar3);
                              uVar9 = movmskps(uVar9,auVar75);
                              if (((uVar19 & 7) == 7 || (uVar23 & 7) == 7) || ((uVar9 & 7) == 7))
                              goto LAB_014044e0;
                            }
                            calcAntiClockwiseTriangleNormal
                                      (phVar1,(hkVector4f *)(phVar16 + 0x30),
                                       (hkVector4f *)(phVar16 + 0x40),(hkVector4f *)&local_8e8);
                            if (ABS(fVar66 * fStack_8e0 + fVar64 * fStack_8e4 + fVar62 * local_8e8)
                                < 0.05) {
                              bVar29 = false;
                              fStack_8d0 = fStack_914 * fVar62 - local_918 * fVar64;
                              local_8d8 = fStack_910 * fVar64 - fStack_914 * fVar66;
                              fStack_8d4 = local_918 * fVar66 - fStack_910 * fVar62;
                              fVar59 = local_8d8 * local_8d8;
                              fVar46 = fStack_8d4 * fStack_8d4;
                              fVar47 = fStack_8d0 * fStack_8d0;
                              auVar41._0_4_ = fVar47 + fVar46 + fVar59;
                              auVar41._4_4_ = fVar47 + fVar46 + fVar59;
                              auVar41._8_4_ = fVar47 + fVar46 + fVar59;
                              auVar41._12_4_ = fVar47 + fVar46 + fVar59;
                              auVar74 = rsqrtps(auVar69,auVar41);
                              fVar59 = auVar74._0_4_;
                              fVar46 = auVar74._4_4_;
                              fVar47 = auVar74._8_4_;
                              fVar31 = auVar74._12_4_;
                              local_8d8 = (float)(~-(uint)(auVar41._0_4_ <= 0.0) &
                                                 (uint)(fVar59 * (float)0x3f000000 *
                                                       ((float)0x40400000 -
                                                       auVar41._0_4_ * fVar59 * fVar59))) *
                                          local_8d8;
                              fStack_8d4 = (float)(~-(uint)(auVar41._4_4_ <= 0.0) &
                                                  (uint)(fVar46 * (float)0x3f000000 *
                                                        ((float)0x40400000 -
                                                        auVar41._4_4_ * fVar46 * fVar46))) *
                                           fStack_8d4;
                              fStack_8d0 = (float)(~-(uint)(auVar41._8_4_ <= 0.0) &
                                                  (uint)(fVar47 * (float)0x3f000000 *
                                                        ((float)0x40400000 -
                                                        auVar41._8_4_ * fVar47 * fVar47))) *
                                           fStack_8d0;
                              fStack_8cc = (float)(~-(uint)(auVar41._12_4_ <= 0.0) &
                                                  (uint)(fVar31 * (float)0x3f000000 *
                                                        ((float)0x40400000 -
                                                        auVar41._12_4_ * fVar31 * fVar31))) *
                                           (fStack_90c * fVar49 - fStack_90c * fVar49);
                              fVar59 = (float)calcAngleForEdge((hkVector4f *)&local_918,
                                                               (hkVector4f *)&local_8d8,
                                                               (hkVector4f *)&local_8e8);
                              iVar8 = 0;
                              phVar27 = phVar1;
                              do {
                                iVar8 = iVar8 + 1;
                                auVar74 = *(undefined1 (*) [16])phVar27;
                                auVar81 = *(undefined1 (*) [16])(phVar1 + (long)(iVar8 % 3) * 0x10);
                                fVar34 = auVar81._0_4_ - auVar74._0_4_;
                                fVar35 = auVar81._4_4_ - auVar74._4_4_;
                                fVar48 = auVar81._8_4_ - auVar74._8_4_;
                                fVar46 = fVar34 * fVar34;
                                fVar47 = fVar35 * fVar35;
                                fVar31 = fVar48 * fVar48;
                                auVar32._0_4_ = fVar31 + fVar47 + fVar46;
                                auVar32._4_4_ = fVar31 + fVar47 + fVar46;
                                auVar32._8_4_ = fVar31 + fVar47 + fVar46;
                                auVar32._12_4_ = fVar31 + fVar47 + fVar46;
                                auVar83 = rsqrtps(auVar82,auVar32);
                                fVar46 = auVar83._0_4_;
                                fVar47 = auVar83._4_4_;
                                fVar31 = auVar83._8_4_;
                                auVar82._0_4_ = 3.0 - auVar32._0_4_ * fVar46 * fVar46;
                                auVar82._4_4_ = 3.0 - auVar32._4_4_ * fVar47 * fVar47;
                                auVar82._8_4_ = (float)0x40400000 - auVar32._8_4_ * fVar31 * fVar31;
                                auVar82._12_4_ =
                                     (float)0x40400000 -
                                     auVar32._12_4_ * auVar83._12_4_ * auVar83._12_4_;
                                fVar34 = (float)(~-(uint)(auVar32._0_4_ <= 0.0) &
                                                (uint)(fVar46 * (float)0x3f000000 * auVar82._0_4_))
                                         * fVar34;
                                fVar35 = (float)(~-(uint)(auVar32._4_4_ <= 0.0) &
                                                (uint)(fVar47 * (float)0x3f000000 * auVar82._4_4_))
                                         * fVar35;
                                fVar48 = (float)(~-(uint)(auVar32._8_4_ <= 0.0) &
                                                (uint)(fVar31 * (float)0x3f000000 * auVar82._8_4_))
                                         * fVar48;
                                fVar46 = fVar35 * fVar62 - fVar34 * fVar64;
                                fVar47 = fVar48 * fVar64 - fVar35 * fVar66;
                                fVar31 = fVar34 * fVar66 - fVar48 * fVar62;
                                if (fVar46 * fVar46 + fVar31 * fVar31 + fVar47 * fVar47 <
                                    9.999999e-09) {
                                  fVar46 = local_908._0_4_;
                                  fVar47 = local_908._4_4_;
                                  fVar31 = local_908._8_4_;
                                  fVar61 = auVar74._0_4_ - fVar46;
                                  fVar63 = auVar74._4_4_ - fVar47;
                                  fVar65 = auVar74._8_4_ - fVar31;
                                  fVar56 = auVar81._0_4_ - fVar46;
                                  fVar58 = auVar81._4_4_ - fVar47;
                                  fVar60 = auVar81._8_4_ - fVar31;
                                  fVar34 = fVar61 * fVar64 - fVar63 * fVar62;
                                  fVar35 = fVar63 * fVar66 - fVar65 * fVar64;
                                  fVar48 = fVar65 * fVar62 - fVar61 * fVar66;
                                  if ((fVar34 * fVar34 + fVar48 * fVar48 + fVar35 * fVar35 <= 0.0001
                                      ) && (fVar34 = fVar56 * fVar64 - fVar58 * fVar62,
                                           fVar35 = fVar58 * fVar66 - fVar60 * fVar64,
                                           fVar48 = fVar60 * fVar62 - fVar56 * fVar66,
                                           fVar34 * fVar34 + fVar48 * fVar48 + fVar35 * fVar35 <=
                                           0.0001)) {
                                    fVar46 = (float)local_8f8._0_4_ - fVar46;
                                    fVar47 = (float)local_8f8._4_4_ - fVar47;
                                    fVar31 = fStack_8f0 - fVar31;
                                    fVar61 = fVar61 * fVar46;
                                    fVar63 = fVar63 * fVar47;
                                    fVar65 = fVar65 * fVar31;
                                    fVar34 = fVar46 * fVar46;
                                    fVar35 = fVar47 * fVar47;
                                    fVar48 = fVar31 * fVar31;
                                    fVar56 = fVar56 * fVar46;
                                    fVar58 = fVar58 * fVar47;
                                    fVar60 = fVar60 * fVar31;
                                    auVar55._0_4_ = fVar35 + fVar34;
                                    auVar55._4_4_ = fVar35 + fVar34;
                                    auVar55._8_4_ = fVar35 + fVar34;
                                    auVar55._12_4_ = fVar35 + fVar34;
                                    auVar44._0_4_ = fVar48 + auVar55._0_4_;
                                    auVar44._4_4_ = fVar48 + auVar55._4_4_;
                                    auVar44._8_4_ = fVar48 + auVar55._8_4_;
                                    auVar44._12_4_ = fVar48 + auVar55._12_4_;
                                    auVar74 = rcpps(auVar55,auVar44);
                                    fVar46 = ((float)0x40000000 - auVar44._0_4_ * auVar74._0_4_) *
                                             auVar74._0_4_;
                                    fVar47 = ((float)0x40000000 - auVar44._4_4_ * auVar74._4_4_) *
                                             auVar74._4_4_;
                                    fVar31 = ((float)0x40000000 - auVar44._8_4_ * auVar74._8_4_) *
                                             auVar74._8_4_;
                                    fVar34 = ((float)0x40000000 - auVar44._12_4_ * auVar74._12_4_) *
                                             auVar74._12_4_;
                                    auVar80._0_4_ = (fVar65 + fVar63 + fVar61) * fVar46;
                                    auVar80._4_4_ = (fVar65 + fVar63 + fVar61) * fVar47;
                                    auVar80._8_4_ = (fVar65 + fVar63 + fVar61) * fVar31;
                                    auVar80._12_4_ = (fVar65 + fVar63 + fVar61) * fVar34;
                                    auVar33._0_4_ = (fVar60 + fVar58 + fVar56) * fVar46;
                                    auVar33._4_4_ = (fVar60 + fVar58 + fVar56) * fVar47;
                                    auVar33._8_4_ = (fVar60 + fVar58 + fVar56) * fVar31;
                                    auVar33._12_4_ = (fVar60 + fVar58 + fVar56) * fVar34;
                                    auVar81 = minps(auVar80,(undefined1  [16])
                                                            g_vectorfConstants._48_16_);
                                    auVar74 = minps(auVar33,(undefined1  [16])
                                                            g_vectorfConstants._48_16_);
                                    auVar81 = maxps(auVar81,(undefined1  [16])
                                                            g_vectorfConstants._32_16_);
                                    auVar74 = maxps(auVar74,(undefined1  [16])
                                                            g_vectorfConstants._32_16_);
                                    if (0.1 < ABS(auVar74._0_4_ - auVar81._0_4_)) {
                                      if ((param_3 == 5) || (auVar74._0_4_ <= auVar81._0_4_)) {
                                        lVar22 = (long)local_8b8;
                                        auVar83 = minps(auVar81,auVar74);
                                        auVar74 = maxps(auVar74,auVar81);
                                        fVar46 = auVar83._0_4_;
                                        if (local_8b8 < 1) {
                                          iVar26 = local_8b8 + 1;
                                          if ((int)(local_8b4 & 0x3fffffff) < iVar26) {
                                            uVar9 = 0;
                                            iVar26 = 1;
                                            lVar28 = lVar22 * 0xc;
                                            local_984 = 0;
                                            lVar22 = (lVar22 * 3 + 3) * 4;
                                            goto LAB_01405310;
                                          }
                                          local_984 = 0;
                                          lVar28 = lVar22 * 0xc;
                                          lVar22 = (lVar22 * 3 + 3) * 4;
                                        }
                                        else {
                                          pfVar14 = local_8c0;
                                          iVar26 = 0;
                                          if (fVar46 < *local_8c0 || fVar46 == *local_8c0) {
                                            do {
                                              iVar11 = iVar26;
                                              iVar26 = iVar11 + 1;
                                              if (iVar26 == local_8b8) {
                                                local_984 = 0;
                                                lVar28 = (long)local_8b8 * 0xc;
                                                lVar22 = ((long)local_8b8 * 3 + 3) * 4;
                                                goto LAB_014051c3;
                                              }
                                              pfVar14 = pfVar14 + 3;
                                            } while (fVar46 < *pfVar14 || fVar46 == *pfVar14);
                                            iVar11 = iVar11 + 2;
                                            lVar28 = (long)iVar11 * 0xc;
                                            lVar22 = ((long)iVar11 * 3 + 3) * 4;
                                          }
                                          else {
                                            lVar22 = 0x18;
                                            lVar28 = 0xc;
                                            iVar11 = 1;
                                          }
                                          local_984 = (local_8b8 - iVar11) * 0xc;
LAB_014051c3:
                                          iVar26 = local_8b8 + 1;
                                          uVar9 = local_8b4 & 0x3fffffff;
                                          if ((int)uVar9 < iVar26) {
LAB_01405310:
                                            iVar11 = iVar26;
                                            if (iVar26 <= (int)(uVar9 * 2)) {
                                              iVar11 = uVar9 * 2;
                                            }
                                            hkArrayUtil::_reserve
                                                      ((hkMemoryAllocator *)
                                                       &hkContainerHeapAllocator::s_alloc,&local_8c0
                                                       ,iVar11,0xc);
                                          }
                                        }
                                        hkMemUtil::memMove((void *)((long)local_8c0 + lVar22),
                                                           (void *)((long)local_8c0 + lVar28),
                                                           local_984);
                                        pfVar14 = (float *)(lVar28 + (long)local_8c0);
                                        *pfVar14 = fVar46;
                                        pfVar14[1] = auVar74._0_4_;
                                        pfVar14[2] = fVar59;
                                        bVar29 = true;
                                        local_8b8 = iVar26;
                                      }
                                      else {
                                        hkErrStream::hkErrStream
                                                  ((hkErrStream *)local_8a8,local_248,0x200);
                                        phVar17 = (hkOstream *)
                                                  hkOstream::operator<<
                                                            ((hkOstream *)local_8a8,
                                                                                                                          
                                                  "Inconsistent triangle winding between at least triangle "
                                                  );
                                        phVar17 = (hkOstream *)hkOstream::operator<<(phVar17,uVar7);
                                        phVar17 = (hkOstream *)
                                                  hkOstream::operator<<(phVar17," and triangle ");
                                        phVar17 = (hkOstream *)
                                                  hkOstream::operator<<(phVar17,(uint)fVar57);
                                        hkOstream::operator<<
                                                  (phVar17,". One sided welding will not work.");
                                        hkErrorFwd::messageWarning
                                                  (-0x54458ae2,local_248,
                                                   "Util/Welding/hkpMeshWeldingUtility.cpp",0x1c2);
                                        hkErrStream::~hkErrStream((hkErrStream *)local_8a8);
                                        (**(code **)(*param_2 + 0xa8))
                                                  (param_2,fVar57,
                                                   (int)(short)(*(ushort *)(phVar16 + 0x1c) | 0x8000
                                                               ));
                                        bVar5 = true;
                                      }
                                    }
                                  }
                                }
                                phVar27 = phVar27 + 0x10;
                              } while (iVar8 != 3);
                              if (!bVar29) {
                                hkBuildClipPlanesForTriangle((hkVector4f *)local_8a8,phVar16,0.05);
                                cVar6 = hkClipEdgeAgainstPlanes
                                                  ((hkVector4f *)local_908,(hkVector4f *)local_8f8,5
                                                   ,(hkVector4f *)local_8a8,local_978,local_968);
                                fVar46 = local_968[0];
                                fVar57 = local_978[0];
                                if (cVar6 != '\0') {
                                  lVar22 = (long)local_8b8;
                                  if (local_8b8 < 1) {
                                    iVar8 = local_8b8 + 1;
                                    if ((int)(local_8b4 & 0x3fffffff) < iVar8) {
                                      iVar26 = 0;
                                      uVar9 = 0;
                                      lVar28 = lVar22 * 0xc;
                                      iVar8 = 1;
                                      lVar22 = (lVar22 * 3 + 3) * 4;
                                      goto LAB_014053d4;
                                    }
                                    iVar26 = 0;
                                    lVar28 = lVar22 * 0xc;
                                    lVar22 = (lVar22 * 3 + 3) * 4;
                                  }
                                  else {
                                    pfVar14 = local_8c0;
                                    iVar8 = 0;
                                    if (local_978[0] < *local_8c0 || local_978[0] == *local_8c0) {
                                      do {
                                        iVar26 = iVar8;
                                        iVar8 = iVar26 + 1;
                                        if (iVar8 == local_8b8) {
                                          iVar26 = 0;
                                          lVar28 = (long)local_8b8 * 0xc;
                                          lVar22 = ((long)local_8b8 * 3 + 3) * 4;
                                          goto LAB_01404aca;
                                        }
                                        pfVar14 = pfVar14 + 3;
                                      } while (local_978[0] < *pfVar14 || local_978[0] == *pfVar14);
                                      iVar26 = iVar26 + 2;
                                      lVar28 = (long)iVar26 * 0xc;
                                      lVar22 = ((long)iVar26 * 3 + 3) * 4;
                                    }
                                    else {
                                      lVar22 = 0x18;
                                      lVar28 = 0xc;
                                      iVar26 = 1;
                                    }
                                    iVar26 = (local_8b8 - iVar26) * 0xc;
LAB_01404aca:
                                    iVar8 = local_8b8 + 1;
                                    uVar9 = local_8b4 & 0x3fffffff;
                                    if ((int)uVar9 < iVar8) {
LAB_014053d4:
                                      iVar11 = iVar8;
                                      if (iVar8 <= (int)(uVar9 * 2)) {
                                        iVar11 = uVar9 * 2;
                                      }
                                      hkArrayUtil::_reserve
                                                ((hkMemoryAllocator *)
                                                 &hkContainerHeapAllocator::s_alloc,&local_8c0,
                                                 iVar11,0xc);
                                    }
                                  }
                                  hkMemUtil::memMove((void *)((long)local_8c0 + lVar22),
                                                     (void *)((long)local_8c0 + lVar28),iVar26);
                                  pfVar14 = (float *)(lVar28 + (long)local_8c0);
                                  *pfVar14 = fVar57;
                                  pfVar14[1] = fVar46;
                                  pfVar14[2] = fVar59;
                                  local_8b8 = iVar8;
                                }
                              }
                            }
                          }
                        }
                      }
LAB_014044e0:
                      iVar8 = (int)lVar25;
                      lVar25 = lVar25 + 1;
                    } while (iVar8 + 1 < (int)(uint)uStack_850);
                  }
                  lVar25 = uStack_850;
                  uVar9 = uStack_850._4_4_;
                  uStack_850 = (ulong)uStack_850._4_4_ << 0x20;
                  if (-1 < lVar25) {
                    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                              (&hkContainerHeapAllocator::s_alloc,local_858,uVar9 << 2);
                  }
                  local_9d8 = local_9d8 + 1;
                  local_a20 = local_a20 + 0x50;
                } while (local_9d8 < (int)param_4[1]);
                if ((!bVar5) || (param_6 == '\0')) goto LAB_01404b3d;
                local_98e = modifyCombinedEdgesBitcode(local_98e,(int)local_9b8,0x1f);
              }
              local_98e = local_98e | 0x8000;
            }
LAB_01403f76:
            local_8b8 = 0;
            if (-1 < (int)local_8b4) {
              (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                        (&hkContainerHeapAllocator::s_alloc,local_8c0,local_8b4 * 0xc);
            }
            local_9b8 = local_9b8 + 1;
          } while (local_9b8 != 3);
          (**(code **)(*param_2 + 0xa8))(param_2,uVar7,(int)(short)local_98e);
        }
      }
    }
  }
  else {
    hkErrStream::hkErrStream((hkErrStream *)&local_858,local_248,0x200);
    hkOstream::operator<<
              ((hkOstream *)&local_858,
               "hkpShapeCollection must be a triangle collection that supports welding.");
    hkErrorFwd::messageWarning(0x3f508c6a,local_248,"Util/Welding/hkpMeshWeldingUtility.cpp",0x113);
    hkErrStream::~hkErrStream((hkErrStream *)&local_858);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

