// hkcdSimdTree::checkIntegrity() const  Linux 0x1169be0

/* hkcdSimdTree::checkIntegrity() const */

void hkcdSimdTree::checkIntegrity(void)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  undefined1 auVar6 [16];
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined1 *puVar12;
  long lVar13;
  ulong uVar14;
  undefined4 in_EDX;
  int iVar15;
  uint uVar16;
  uint uVar17;
  float *pfVar18;
  ulong uVar19;
  long lVar20;
  undefined1 (*pauVar21) [16];
  uint uVar22;
  long in_RDI;
  undefined1 *puVar23;
  long in_FS_OFFSET;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  float fVar31;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  float fVar50;
  float fVar53;
  float fVar54;
  float fVar55;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  float fVar56;
  float fVar59;
  float fVar60;
  float fVar61;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  undefined1 local_3a8 [16];
  undefined4 **local_390;
  long local_388;
  int local_380;
  uint local_37c;
  hkErrStream local_378 [32];
  undefined4 *local_358;
  uint local_350;
  uint local_34c;
  undefined4 local_348 [64];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  pfVar18 = *(float **)(in_RDI + 8);
  auVar34._4_4_ = -(uint)(pfVar18[1] <= pfVar18[5]);
  auVar34._0_4_ = -(uint)(*pfVar18 <= pfVar18[4]);
  auVar34._8_4_ = -(uint)(pfVar18[2] <= pfVar18[6]);
  auVar34._12_4_ = -(uint)(pfVar18[3] <= pfVar18[7]);
  iVar15 = movmskps(in_EDX,auVar34);
  if (((((iVar15 != 0) ||
        (auVar27._4_4_ = -(uint)(pfVar18[9] <= pfVar18[0xd]),
        auVar27._0_4_ = -(uint)(pfVar18[8] <= pfVar18[0xc]),
        auVar27._8_4_ = -(uint)(pfVar18[10] <= pfVar18[0xe]),
        auVar27._12_4_ = -(uint)(pfVar18[0xb] <= pfVar18[0xf]), iVar15 = movmskps(0,auVar27),
        iVar15 != 0)) ||
       (auVar25._4_4_ = -(uint)(pfVar18[0x11] <= pfVar18[0x15]),
       auVar25._0_4_ = -(uint)(pfVar18[0x10] <= pfVar18[0x14]),
       auVar25._8_4_ = -(uint)(pfVar18[0x12] <= pfVar18[0x16]),
       auVar25._12_4_ = -(uint)(pfVar18[0x13] <= pfVar18[0x17]), iVar15 = movmskps(0,auVar25),
       iVar15 != 0)) || ((pfVar18[0x18] != 0.0 || (pfVar18[0x19] != 0.0)))) ||
     ((pfVar18[0x1a] != 0.0 || (pfVar18[0x1b] != 0.0)))) {
    hkErrStream::hkErrStream((hkErrStream *)&local_358,local_248,0x200);
    hkOstream::operator<<((hkOstream *)&local_358,"Node 0 must be invalid.");
    iVar15 = hkErrorFwd::messageError
                       (0x237bbedd,local_248,"DataStructures/SimdTree/hkcdSimdTree.cpp",0x3fb);
    if (iVar15 != 0) {
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    hkErrStream::~hkErrStream((hkErrStream *)&local_358);
  }
  local_390 = &local_358;
  iVar15 = *(int *)(in_RDI + 0x10);
  local_358 = local_348;
  local_34c = 0x80000040;
  local_348[0] = 1;
  local_350 = 1;
  local_388 = 0;
  local_380 = 0;
  local_37c = 0x80000000;
  if (0 < iVar15) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_388,iVar15,1);
    uVar22 = iVar15 - local_380;
    puVar23 = (undefined1 *)(local_380 + local_388);
    if (0 < (int)uVar22) {
      uVar8 = -(int)puVar23 & 0xf;
      if (uVar22 < uVar8) {
        uVar8 = uVar22;
      }
      if (uVar22 < 0x13) {
        uVar8 = uVar22;
      }
      uVar9 = 0;
      puVar12 = puVar23;
      if (uVar8 != 0) {
        do {
          uVar9 = uVar9 + 1;
          *puVar12 = 0;
          puVar12 = puVar12 + 1;
        } while (uVar9 < uVar8);
        if (uVar8 == uVar22) goto LAB_01169da4;
      }
      uVar16 = uVar22 - uVar8 >> 4;
      if (uVar16 != 0) {
        pauVar21 = (undefined1 (*) [16])(puVar23 + uVar8);
        uVar11 = 0;
        do {
          uVar11 = uVar11 + 1;
          *pauVar21 = (undefined1  [16])0x0;
          pauVar21 = pauVar21 + 1;
        } while (uVar11 < uVar16);
        uVar9 = uVar9 + uVar16 * 0x10;
        if (uVar22 - uVar8 == uVar16 * 0x10) goto LAB_01169da4;
      }
      lVar13 = 0;
      do {
        puVar23[lVar13 + (int)uVar9] = 0;
        lVar13 = lVar13 + 1;
      } while ((int)(uVar9 + (int)lVar13) < (int)uVar22);
    }
  }
LAB_01169da4:
  local_380 = iVar15;
  do {
    lVar13 = (long)(int)local_350;
    local_350 = local_350 - 1;
    iVar15 = local_358[lVar13 + -1];
    lVar13 = (long)iVar15;
    uVar14 = lVar13 * 0x10;
    pfVar18 = (float *)(lVar13 * 0x70 + *(long *)(in_RDI + 8));
    *(undefined1 *)(local_388 + lVar13) = 1;
    fVar70 = pfVar18[4];
    fVar71 = pfVar18[5];
    fVar72 = pfVar18[6];
    fVar73 = pfVar18[7];
    local_3a8._0_8_ = CONCAT44(-(uint)(pfVar18[0x19] == 0.0),-(uint)(pfVar18[0x18] == 0.0));
    local_3a8._8_4_ = -(uint)(pfVar18[0x1a] == 0.0);
    local_3a8._12_4_ = -(uint)(pfVar18[0x1b] == 0.0);
    fVar31 = *pfVar18;
    fVar39 = pfVar18[1];
    fVar40 = pfVar18[2];
    fVar41 = pfVar18[3];
    fVar62 = pfVar18[0xc];
    fVar63 = pfVar18[0xd];
    fVar64 = pfVar18[0xe];
    fVar65 = pfVar18[0xf];
    fVar50 = pfVar18[0x14];
    fVar53 = pfVar18[0x15];
    fVar54 = pfVar18[0x16];
    fVar55 = pfVar18[0x17];
    bVar2 = -(uint)(pfVar18[0x18] == 0.0) == 0;
    bVar3 = -(uint)(pfVar18[0x19] == 0.0) == 0;
    bVar4 = local_3a8._8_4_ == 0;
    bVar5 = SUB164((undefined1  [16])0x0,0xc) == local_3a8._12_4_;
    fVar66 = pfVar18[8];
    fVar67 = pfVar18[9];
    fVar68 = pfVar18[10];
    fVar69 = pfVar18[0xb];
    fVar56 = pfVar18[0x10];
    fVar59 = pfVar18[0x11];
    fVar60 = pfVar18[0x12];
    fVar61 = pfVar18[0x13];
    auVar37._0_4_ = -(uint)(fVar70 < fVar31 && bVar2);
    auVar37._4_4_ = -(uint)(fVar71 < fVar39 && bVar3);
    auVar37._8_4_ = -(uint)(fVar72 < fVar40 && bVar4);
    auVar37._12_4_ = -(uint)(fVar73 < fVar41 && bVar5);
    iVar15 = movmskps(iVar15,auVar37);
    auVar48._0_4_ = -(uint)(fVar62 < fVar66 && bVar2);
    auVar48._4_4_ = -(uint)(fVar63 < fVar67 && bVar3);
    auVar48._8_4_ = -(uint)(fVar64 < fVar68 && bVar4);
    auVar48._12_4_ = -(uint)(fVar65 < fVar69 && bVar5);
    if ((iVar15 == 0) && (iVar15 = movmskps(0,auVar48), iVar15 == 0)) {
      auVar6._4_4_ = -(uint)(fVar53 < fVar59 && bVar3);
      auVar6._0_4_ = -(uint)(fVar50 < fVar56 && bVar2);
      auVar6._8_4_ = -(uint)(fVar54 < fVar60 && bVar4);
      auVar6._12_4_ = -(uint)(fVar55 < fVar61 && bVar5);
      iVar15 = movmskps(0,auVar6);
      uVar10 = 0;
      if (iVar15 != 0) goto LAB_01169e50;
    }
    else {
LAB_01169e50:
      hkErrStream::hkErrStream(local_378,local_248,0x200);
      hkOstream::operator<<((hkOstream *)local_378,"Invalid used AABBs bound.");
      uVar14 = 0x414;
      iVar15 = hkErrorFwd::messageError
                         (0x237bbadd,local_248,"DataStructures/SimdTree/hkcdSimdTree.cpp",0x414);
      if (iVar15 != 0) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar10 = hkErrStream::~hkErrStream(local_378);
      fVar31 = *pfVar18;
      fVar39 = pfVar18[1];
      fVar40 = pfVar18[2];
      fVar41 = pfVar18[3];
      fVar70 = pfVar18[4];
      fVar71 = pfVar18[5];
      fVar72 = pfVar18[6];
      fVar73 = pfVar18[7];
      fVar66 = pfVar18[8];
      fVar67 = pfVar18[9];
      fVar68 = pfVar18[10];
      fVar69 = pfVar18[0xb];
      fVar62 = pfVar18[0xc];
      fVar63 = pfVar18[0xd];
      fVar64 = pfVar18[0xe];
      fVar65 = pfVar18[0xf];
      fVar56 = pfVar18[0x10];
      fVar59 = pfVar18[0x11];
      fVar60 = pfVar18[0x12];
      fVar61 = pfVar18[0x13];
      fVar50 = pfVar18[0x14];
      fVar53 = pfVar18[0x15];
      fVar54 = pfVar18[0x16];
      fVar55 = pfVar18[0x17];
    }
    uVar22 = local_3a8._0_4_;
    auVar32._0_4_ = -(uint)(fVar31 < fVar70) & uVar22;
    uVar8 = local_3a8._4_4_;
    auVar32._4_4_ = -(uint)(fVar39 < fVar71) & uVar8;
    uVar9 = local_3a8._8_4_;
    auVar32._8_4_ = -(uint)(fVar40 < fVar72) & uVar9;
    uVar16 = local_3a8._12_4_;
    auVar32._12_4_ = -(uint)(fVar41 < fVar73) & uVar16;
    iVar15 = movmskps(uVar10,auVar32);
    auVar42._0_4_ = -(uint)(fVar66 < fVar62) & uVar22;
    auVar42._4_4_ = -(uint)(fVar67 < fVar63) & uVar8;
    auVar42._8_4_ = -(uint)(fVar68 < fVar64) & uVar9;
    auVar42._12_4_ = -(uint)(fVar69 < fVar65) & uVar16;
    auVar57._0_4_ = -(uint)(fVar56 < fVar50) & uVar22;
    auVar57._4_4_ = -(uint)(fVar59 < fVar53) & uVar8;
    auVar57._8_4_ = -(uint)(fVar60 < fVar54) & uVar9;
    auVar57._12_4_ = -(uint)(fVar61 < fVar55) & uVar16;
    if (((iVar15 != 0) || (iVar15 = movmskps(0,auVar42), iVar15 != 0)) ||
       (iVar15 = movmskps(0,auVar57), iVar15 != 0)) {
      hkErrStream::hkErrStream(local_378,local_248,0x200);
      hkOstream::operator<<((hkOstream *)local_378,"Invalid empty AABBs bound.");
      uVar14 = 0x41e;
      iVar15 = hkErrorFwd::messageError
                         (0x247bbadd,local_248,"DataStructures/SimdTree/hkcdSimdTree.cpp",0x41e);
      if (iVar15 != 0) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      hkErrStream::~hkErrStream(local_378);
    }
    uVar19 = 0;
    do {
      fVar70 = pfVar18[uVar19 + 0x18];
      if ((fVar70 != 0.0) && (((uint)fVar70 & 1) == 0)) {
        uVar22 = (uint)fVar70 >> 1;
        if (*(uint *)(in_RDI + 0x10) <= uVar22) {
          hkErrStream::hkErrStream(local_378,local_248,0x200);
          hkOstream::operator<<((hkOstream *)local_378,"Node index out-of-range.");
          iVar15 = hkErrorFwd::messageError
                             (-0x4c944a21,local_248,"DataStructures/SimdTree/hkcdSimdTree.cpp",0x42a
                             );
          if (iVar15 != 0) {
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          hkErrStream::~hkErrStream(local_378);
        }
        pauVar21 = (undefined1 (*) [16])((long)(int)uVar22 * 0x70 + *(long *)(in_RDI + 8));
        lVar13 = (long)((1 << ((byte)(uVar19 & 0xffffffff) & 0x1f)) << 2) * 4;
        uVar8 = *(uint *)(&DAT_0144b120 + lVar13);
        uVar9 = *(uint *)(&UNK_0144b124 + lVar13);
        uVar16 = *(uint *)(&UNK_0144b128 + lVar13);
        uVar11 = *(uint *)(&UNK_0144b12c + lVar13);
        auVar34 = pauVar21[4];
        auVar27 = pauVar21[2];
        auVar33._8_4_ = auVar34._0_4_;
        auVar33._0_8_ = auVar34._8_8_;
        auVar33._12_4_ = auVar34._4_4_;
        auVar34 = minps(auVar33,auVar34);
        auVar24._4_4_ = auVar34._0_4_;
        auVar24._0_4_ = auVar34._4_4_;
        auVar24._8_4_ = auVar34._12_4_;
        auVar24._12_4_ = auVar34._8_4_;
        auVar25 = minps(auVar24,auVar34);
        auVar35._8_4_ = auVar27._0_4_;
        auVar35._0_8_ = auVar27._8_8_;
        auVar35._12_4_ = auVar27._4_4_;
        auVar34 = minps(auVar35,auVar27);
        auVar47._4_4_ = auVar34._0_4_;
        auVar47._0_4_ = auVar34._4_4_;
        auVar47._8_4_ = auVar34._12_4_;
        auVar47._12_4_ = auVar34._8_4_;
        auVar48 = minps(auVar47,auVar34);
        auVar34 = *pauVar21;
        auVar51._8_4_ = auVar34._0_4_;
        auVar51._0_8_ = auVar34._8_8_;
        auVar51._12_4_ = auVar34._4_4_;
        auVar34 = minps(auVar51,auVar34);
        auVar36._4_4_ = auVar34._0_4_;
        auVar36._0_4_ = auVar34._4_4_;
        auVar36._8_4_ = auVar34._12_4_;
        auVar36._12_4_ = auVar34._8_4_;
        auVar37 = minps(auVar36,auVar34);
        auVar34 = pauVar21[3];
        auVar27 = pauVar21[5];
        auVar45._4_4_ =
             -(uint)((float)((uint)pfVar18[0xb] & uVar11 | (uint)pfVar18[9] & uVar9 |
                            (uint)pfVar18[10] & uVar16 | (uint)pfVar18[8] & uVar8) != auVar48._0_4_)
        ;
        auVar45._0_4_ =
             -(uint)((float)((uint)pfVar18[3] & uVar11 | (uint)pfVar18[1] & uVar9 |
                            (uint)pfVar18[2] & uVar16 | (uint)*pfVar18 & uVar8) != auVar37._0_4_);
        auVar45._8_4_ =
             -(uint)((float)((uint)pfVar18[0x13] & uVar11 | (uint)pfVar18[0x11] & uVar9 |
                            (uint)pfVar18[0x12] & uVar16 | (uint)pfVar18[0x10] & uVar8) !=
                    auVar25._0_4_);
        auVar45._12_4_ = 0;
        auVar26._8_4_ = auVar27._0_4_;
        auVar26._0_8_ = auVar27._8_8_;
        auVar26._12_4_ = auVar27._4_4_;
        auVar27 = maxps(auVar26,auVar27);
        uVar17 = movmskps(0x144b120,auVar45);
        auVar49._4_4_ = auVar27._0_4_;
        auVar49._0_4_ = auVar27._4_4_;
        auVar49._8_4_ = auVar27._12_4_;
        auVar49._12_4_ = auVar27._8_4_;
        auVar27 = maxps(auVar49,auVar27);
        auVar28._8_4_ = auVar34._0_4_;
        auVar28._0_8_ = auVar34._8_8_;
        auVar28._12_4_ = auVar34._4_4_;
        auVar34 = maxps(auVar28,auVar34);
        auVar52._4_4_ = auVar34._0_4_;
        auVar52._0_4_ = auVar34._4_4_;
        auVar52._8_4_ = auVar34._12_4_;
        auVar52._12_4_ = auVar34._8_4_;
        auVar25 = maxps(auVar52,auVar34);
        auVar34 = pauVar21[1];
        auVar58._8_4_ = auVar34._0_4_;
        auVar58._0_8_ = auVar34._8_8_;
        auVar58._12_4_ = auVar34._4_4_;
        auVar34 = maxps(auVar58,auVar34);
        auVar29._4_4_ = auVar34._0_4_;
        auVar29._0_4_ = auVar34._4_4_;
        auVar29._8_4_ = auVar34._12_4_;
        auVar29._12_4_ = auVar34._8_4_;
        auVar34 = maxps(auVar29,auVar34);
        auVar43._4_4_ =
             -(uint)((float)((uint)pfVar18[0xf] & uVar11 | (uint)pfVar18[0xd] & uVar9 |
                            (uint)pfVar18[0xe] & uVar16 | (uint)pfVar18[0xc] & uVar8) !=
                    auVar25._0_4_);
        auVar43._0_4_ =
             -(uint)((float)(uVar11 & (uint)pfVar18[7] | uVar9 & (uint)pfVar18[5] |
                            uVar16 & (uint)pfVar18[6] | uVar8 & (uint)pfVar18[4]) != auVar34._0_4_);
        auVar43._8_4_ =
             -(uint)((float)((uint)pfVar18[0x17] & uVar11 | (uint)pfVar18[0x15] & uVar9 |
                            (uint)pfVar18[0x16] & uVar16 | (uint)pfVar18[0x14] & uVar8) !=
                    auVar27._0_4_);
        auVar43._12_4_ = 0;
        uVar8 = movmskps((int)pauVar21,auVar43);
        uVar14 = uVar19 & 0xffffffff;
        if (((uVar8 | uVar17) & 7) != 0) {
          hkErrStream::hkErrStream(local_378,local_248,0x200);
          hkOstream::operator<<((hkOstream *)local_378,"Invalid AABB.");
          uVar14 = 0x436;
          iVar15 = hkErrorFwd::messageError
                             (0x236bbadd,local_248,"DataStructures/SimdTree/hkcdSimdTree.cpp",0x436)
          ;
          if (iVar15 != 0) {
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          hkErrStream::~hkErrStream(local_378);
        }
        if (local_350 == (local_34c & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_390,4);
        }
        local_358[(int)local_350] = uVar22;
        local_350 = local_350 + 1;
      }
      uVar19 = uVar19 + 1;
    } while (uVar19 != 4);
  } while (local_350 != 0);
  iVar15 = *(int *)(in_RDI + 0x10);
  lVar20 = 0;
  lVar13 = 0;
  if (0 < iVar15) {
LAB_0116a321:
    do {
      iVar7 = (int)lVar13;
      if (*(char *)(local_388 + lVar13) != '\0') {
        pfVar18 = (float *)(*(long *)(in_RDI + 8) + lVar20);
        auVar46._0_4_ = -(uint)(0 < (int)pfVar18[0x18]);
        auVar46._4_4_ = -(uint)(0 < (int)pfVar18[0x19]);
        auVar46._8_4_ = -(uint)(0 < (int)pfVar18[0x1a]);
        auVar46._12_4_ = -(uint)(0 < (int)pfVar18[0x1b]);
        auVar38._4_4_ = -(uint)(pfVar18[9] <= pfVar18[0xd]);
        auVar38._0_4_ = -(uint)(pfVar18[8] <= pfVar18[0xc]);
        auVar38._8_4_ = -(uint)(pfVar18[10] <= pfVar18[0xe]);
        auVar38._12_4_ = -(uint)(pfVar18[0xb] <= pfVar18[0xf]);
        auVar30._4_4_ = -(uint)(pfVar18[1] <= pfVar18[5]);
        auVar30._0_4_ = -(uint)(*pfVar18 <= pfVar18[4]);
        auVar30._8_4_ = -(uint)(pfVar18[2] <= pfVar18[6]);
        auVar30._12_4_ = -(uint)(pfVar18[3] <= pfVar18[7]);
        auVar44._4_4_ = -(uint)(pfVar18[0x11] <= pfVar18[0x15]);
        auVar44._0_4_ = -(uint)(pfVar18[0x10] <= pfVar18[0x14]);
        auVar44._8_4_ = -(uint)(pfVar18[0x12] <= pfVar18[0x16]);
        auVar44._12_4_ = -(uint)(pfVar18[0x13] <= pfVar18[0x17]);
        uVar22 = movmskps((int)pfVar18,auVar46);
        uVar8 = movmskps((int)uVar14,auVar30);
        if ((uVar22 == uVar8) && (uVar8 = movmskps(uVar8,auVar38), uVar22 == uVar8)) {
          uVar8 = movmskps(uVar8,auVar44);
          uVar14 = (ulong)uVar8;
          if (uVar22 == uVar8) {
            lVar20 = lVar20 + 0x70;
            lVar13 = lVar13 + 1;
            if (iVar15 <= iVar7 + 1) break;
            goto LAB_0116a321;
          }
        }
        hkErrStream::hkErrStream(local_378,local_248,0x200);
        hkOstream::operator<<((hkOstream *)local_378,"Inconsistent node state.");
        uVar14 = 0x44f;
        iVar15 = hkErrorFwd::messageError
                           (0x2369b5de,local_248,"DataStructures/SimdTree/hkcdSimdTree.cpp",0x44f);
        if (iVar15 != 0) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        hkErrStream::~hkErrStream(local_378);
        iVar15 = *(int *)(in_RDI + 0x10);
      }
      lVar20 = lVar20 + 0x70;
      lVar13 = lVar13 + 1;
    } while (iVar7 + 1 < iVar15);
  }
  local_380 = 0;
  if (-1 < (int)local_37c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_388,local_37c & 0x3fffffff);
  }
  local_37c = 0x80000000;
  local_388 = 0;
  local_350 = 0;
  if (-1 < (int)local_34c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_358,local_34c << 2);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

