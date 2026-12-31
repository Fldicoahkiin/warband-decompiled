// hkcdDynamicSimdTree::removeLeaf(int, hkcdDynamicSimdTree::ThreadContext*)  Linux 0x1167c50

/* hkcdDynamicSimdTree::removeLeaf(int, hkcdDynamicSimdTree::ThreadContext*) */

ulong __thiscall
hkcdDynamicSimdTree::removeLeaf(hkcdDynamicSimdTree *this,int param_1,ThreadContext *param_2)

{
  pthread_mutex_t *__mutex;
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  float *pfVar5;
  ulong uVar6;
  byte bVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  undefined1 (*pauVar12) [16];
  int iVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  float fVar20;
  float fVar28;
  float fVar29;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar30;
  uint uVar31;
  float fVar32;
  float fVar34;
  float fVar35;
  undefined1 auVar33 [16];
  float fVar36;
  float fVar37;
  float fVar39;
  float fVar40;
  undefined1 auVar38 [16];
  float fVar41;
  uint uVar42;
  float fVar43;
  float fVar45;
  float fVar46;
  undefined1 auVar44 [16];
  float fVar47;
  uint uVar48;
  float fVar49;
  float fVar51;
  float fVar52;
  undefined1 auVar50 [16];
  float fVar53;
  uint uVar54;
  float fVar55;
  float fVar58;
  float fVar59;
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  float fVar60;
  undefined1 auVar61 [16];
  
  puVar4 = (uint *)(*(long *)(this + 0x248) + (long)param_1 * 4);
  uVar11 = *puVar4 & 0x3fffffff;
  if ((uVar11 == 0) || (uVar11 == 0xfffffff)) {
    uVar11 = 1;
    *puVar4 = *puVar4 & 0xc0000000;
    *(undefined1 *)((long)puVar4 + 3) = 0;
  }
  else {
    __mutex = (pthread_mutex_t *)(this + 600);
    lVar9 = (ulong)uVar11 * 0x70 + *(long *)(this + 8);
    uVar6 = (ulong)(*(byte *)((long)puVar4 + 3) >> 6);
    *(undefined4 *)(lVar9 + uVar6 * 4) = 0x7f7fffee;
    *(undefined4 *)(lVar9 + 0x10 + uVar6 * 4) = 0xff7fffee;
    *(undefined4 *)(lVar9 + 0x20 + uVar6 * 4) = 0x7f7fffee;
    *(undefined4 *)(lVar9 + 0x30 + uVar6 * 4) = 0xff7fffee;
    *(undefined4 *)(lVar9 + 0x40 + uVar6 * 4) = 0x7f7fffee;
    *(undefined4 *)(lVar9 + 0x50 + uVar6 * 4) = 0xff7fffee;
    *(undefined4 *)(lVar9 + 0x60 + uVar6 * 4) = 0;
    *puVar4 = *puVar4 & 0xc0000000;
    *(undefined1 *)((long)puVar4 + 3) = 0;
    while( true ) {
      lVar10 = (long)(int)uVar11 * 4;
      lVar9 = *(long *)(this + 8);
      puVar4 = (uint *)(*(long *)(this + 0x238) + lVar10);
      uVar18 = *puVar4;
      lVar15 = (long)(int)uVar11 * 0x70 + lVar9;
      bVar7 = *(byte *)((long)puVar4 + 3) >> 6;
      uVar17 = uVar18 & 0x3fffffff;
      uVar6 = (ulong)uVar17;
      if ((uVar18 & 0x3fffffff) == 0) break;
      auVar26._0_4_ = -(uint)(*(int *)(lVar15 + 0x60) == 0);
      auVar26._4_4_ = -(uint)(*(int *)(lVar15 + 100) == 0);
      auVar26._8_4_ = -(uint)(*(int *)(lVar15 + 0x68) == 0);
      auVar26._12_4_ = -(uint)(*(int *)(lVar15 + 0x6c) == 0);
      iVar13 = movmskps(uVar18 & 0x3fffffff,auVar26);
      uVar14 = iVar13 - 7;
      if (8 < uVar14) break;
      lVar16 = (long)*(int *)(&DAT_0144b220 + (ulong)uVar14 * 4);
      if ((&DAT_0144b244)[uVar14] == '\0') break;
      if (-1 < *(int *)(&DAT_0144b220 + (ulong)uVar14 * 4)) {
        uVar14 = *(uint *)(lVar15 + 0x60 + lVar16 * 4);
        if ((uVar14 & 1) == 0) {
          puVar4 = (uint *)(*(long *)(this + 0x238) + (long)(int)(uVar14 >> 1) * 4);
        }
        else {
          puVar4 = (uint *)(*(long *)(this + 0x248) + (long)(int)(uVar14 >> 1) * 4);
        }
        uVar8 = (ulong)bVar7;
        *puVar4 = *puVar4 & 0xc0000000 | uVar17;
        *(byte *)((long)puVar4 + 3) = (byte)(uVar18 >> 0x18) & 0x3f | bVar7 << 6;
        lVar9 = uVar6 * 0x70 + lVar9;
        *(undefined4 *)(lVar9 + uVar8 * 4) = *(undefined4 *)(lVar15 + lVar16 * 4);
        *(undefined4 *)(lVar9 + 0x10 + uVar8 * 4) = *(undefined4 *)(lVar15 + 0x10 + lVar16 * 4);
        *(undefined4 *)(lVar9 + 0x20 + uVar8 * 4) = *(undefined4 *)(lVar15 + 0x20 + lVar16 * 4);
        *(undefined4 *)(lVar9 + 0x30 + uVar8 * 4) = *(undefined4 *)(lVar15 + 0x30 + lVar16 * 4);
        *(undefined4 *)(lVar9 + 0x40 + uVar8 * 4) = *(undefined4 *)(lVar15 + 0x40 + lVar16 * 4);
        *(undefined4 *)(lVar9 + 0x50 + uVar8 * 4) = *(undefined4 *)(lVar15 + 0x50 + lVar16 * 4);
        *(undefined4 *)(lVar9 + 0x60 + uVar8 * 4) = *(undefined4 *)(lVar15 + (lVar16 + 0x18) * 4);
        *(undefined4 *)(lVar15 + lVar16 * 4) = 0x7f7fffee;
        *(undefined4 *)(lVar15 + 0x10 + lVar16 * 4) = 0xff7fffee;
        *(undefined4 *)(lVar15 + 0x20 + lVar16 * 4) = 0x7f7fffee;
        *(undefined4 *)(lVar15 + 0x30 + lVar16 * 4) = 0xff7fffee;
        *(undefined4 *)(lVar15 + 0x40 + lVar16 * 4) = 0x7f7fffee;
        *(undefined4 *)(lVar15 + 0x50 + lVar16 * 4) = 0xff7fffee;
        *(undefined4 *)(lVar15 + (lVar16 + 0x18) * 4) = 0;
        puVar4 = (uint *)(*(long *)(this + 0x238) + lVar10);
      }
      *puVar4 = *puVar4 & 0xc0000000;
      *(undefined1 *)((long)puVar4 + 3) = 0;
      if (param_2 == (ThreadContext *)0x0) {
        for (iVar13 = *(int *)(this + 0x280); iVar13 != 0; iVar13 = iVar13 + -1) {
          iVar3 = pthread_mutex_trylock(__mutex);
          if (iVar3 == 0) goto LAB_01168162;
        }
        iVar13 = pthread_mutex_lock(__mutex);
        if (iVar13 != 0) {
          __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                       "lockMutexWithSpinCount");
          perror("pthread_mutex_lock(&mutex)");
          pcVar1 = (code *)swi(3);
          uVar6 = (*pcVar1)();
          return uVar6;
        }
LAB_01168162:
        uVar18 = *(uint *)(this + 0x130);
        if (uVar18 == (*(uint *)(this + 0x134) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x128,4);
          uVar18 = *(uint *)(this + 0x130);
        }
        *(uint *)(*(long *)(this + 0x128) + (long)(int)uVar18 * 4) = uVar11;
        *(int *)(this + 0x130) = *(int *)(this + 0x130) + 1;
        iVar13 = pthread_mutex_unlock(__mutex);
        if (iVar13 != 0) {
          __printf_chk(1,"%s:%d:%s\n",
                       "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",
                       0x26,"leave");
          perror("pthread_mutex_unlock(&m_mutex)");
          pcVar1 = (code *)swi(3);
          uVar6 = (*pcVar1)();
          return uVar6;
        }
      }
      else {
        uVar18 = *(uint *)(param_2 + 8);
        if (uVar18 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,4);
          uVar18 = *(uint *)(param_2 + 8);
        }
        *(uint *)(*(long *)param_2 + (long)(int)uVar18 * 4) = uVar11;
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
      }
      uVar11 = uVar17;
    }
    if (uVar17 != 0) {
      pfVar5 = (float *)((ulong)uVar17 * 0x70 + lVar9);
      do {
        pauVar12 = (undefined1 (*) [16])
                   (lVar9 + (long)(int)((uint)pfVar5[(ulong)bVar7 + 0x18] >> 1) * 0x70);
        auVar26 = *pauVar12;
        iVar13 = (1 << bVar7) << 2;
        auVar57._8_4_ = auVar26._0_4_;
        auVar57._0_8_ = auVar26._8_8_;
        auVar57._12_4_ = auVar26._4_4_;
        auVar21 = minps(auVar57,auVar26);
        auVar26 = pauVar12[1];
        lVar9 = (long)iVar13 * 4;
        uVar18 = *(uint *)(&DAT_0144b120 + lVar9);
        uVar17 = *(uint *)(&UNK_0144b124 + lVar9);
        uVar14 = *(uint *)(&UNK_0144b128 + lVar9);
        uVar2 = *(uint *)(&UNK_0144b12c + lVar9);
        auVar56._4_4_ = auVar21._0_4_;
        auVar56._0_4_ = auVar21._4_4_;
        auVar56._8_4_ = auVar21._12_4_;
        auVar56._12_4_ = auVar21._8_4_;
        auVar57 = minps(auVar56,auVar21);
        auVar22._8_4_ = auVar26._0_4_;
        auVar22._0_8_ = auVar26._8_8_;
        auVar22._12_4_ = auVar26._4_4_;
        auVar21 = maxps(auVar22,auVar26);
        auVar26 = pauVar12[2];
        uVar54 = auVar57._0_4_;
        auVar50._4_4_ = auVar21._0_4_;
        auVar50._0_4_ = auVar21._4_4_;
        auVar50._8_4_ = auVar21._12_4_;
        auVar50._12_4_ = auVar21._8_4_;
        auVar57 = maxps(auVar50,auVar21);
        auVar23._8_4_ = auVar26._0_4_;
        auVar23._0_8_ = auVar26._8_8_;
        auVar23._12_4_ = auVar26._4_4_;
        auVar21 = minps(auVar23,auVar26);
        auVar26 = pauVar12[3];
        uVar48 = auVar57._0_4_;
        auVar44._4_4_ = auVar21._0_4_;
        auVar44._0_4_ = auVar21._4_4_;
        auVar44._8_4_ = auVar21._12_4_;
        auVar44._12_4_ = auVar21._8_4_;
        auVar57 = minps(auVar44,auVar21);
        auVar24._8_4_ = auVar26._0_4_;
        auVar24._0_8_ = auVar26._8_8_;
        auVar24._12_4_ = auVar26._4_4_;
        auVar21 = maxps(auVar24,auVar26);
        auVar26 = pauVar12[4];
        uVar42 = auVar57._0_4_;
        auVar38._4_4_ = auVar21._0_4_;
        auVar38._0_4_ = auVar21._4_4_;
        auVar38._8_4_ = auVar21._12_4_;
        auVar38._12_4_ = auVar21._8_4_;
        auVar21 = maxps(auVar38,auVar21);
        auVar25._8_4_ = auVar26._0_4_;
        auVar25._0_8_ = auVar26._8_8_;
        auVar25._12_4_ = auVar26._4_4_;
        auVar26 = minps(auVar25,auVar26);
        uVar19 = auVar21._0_4_;
        auVar33._4_4_ = auVar26._0_4_;
        auVar33._0_4_ = auVar26._4_4_;
        auVar33._8_4_ = auVar26._12_4_;
        auVar33._12_4_ = auVar26._8_4_;
        auVar21 = minps(auVar33,auVar26);
        auVar26 = pauVar12[5];
        auVar61._8_4_ = auVar26._0_4_;
        auVar61._0_8_ = auVar26._8_8_;
        auVar61._12_4_ = auVar26._4_4_;
        auVar26 = maxps(auVar61,auVar26);
        uVar31 = auVar21._0_4_;
        auVar27._4_4_ = auVar26._0_4_;
        auVar27._0_4_ = auVar26._4_4_;
        auVar27._8_4_ = auVar26._12_4_;
        auVar27._12_4_ = auVar26._8_4_;
        auVar26 = maxps(auVar27,auVar26);
        fVar55 = (float)(uVar54 & uVar18 | ~uVar18 & (uint)*pfVar5);
        fVar58 = (float)(uVar54 & uVar17 | ~uVar17 & (uint)pfVar5[1]);
        fVar59 = (float)(uVar54 & uVar14 | ~uVar14 & (uint)pfVar5[2]);
        fVar60 = (float)(uVar54 & uVar2 | ~uVar2 & (uint)pfVar5[3]);
        fVar49 = (float)(uVar48 & uVar18 | ~uVar18 & (uint)pfVar5[4]);
        fVar51 = (float)(uVar48 & uVar17 | ~uVar17 & (uint)pfVar5[5]);
        fVar52 = (float)(uVar48 & uVar14 | ~uVar14 & (uint)pfVar5[6]);
        fVar53 = (float)(uVar48 & uVar2 | ~uVar2 & (uint)pfVar5[7]);
        fVar43 = (float)(uVar42 & uVar18 | ~uVar18 & (uint)pfVar5[8]);
        fVar45 = (float)(uVar42 & uVar17 | ~uVar17 & (uint)pfVar5[9]);
        fVar46 = (float)(uVar42 & uVar14 | ~uVar14 & (uint)pfVar5[10]);
        fVar47 = (float)(uVar42 & uVar2 | ~uVar2 & (uint)pfVar5[0xb]);
        fVar37 = (float)(uVar19 & uVar18 | ~uVar18 & (uint)pfVar5[0xc]);
        fVar39 = (float)(uVar19 & uVar17 | ~uVar17 & (uint)pfVar5[0xd]);
        fVar40 = (float)(uVar19 & uVar14 | ~uVar14 & (uint)pfVar5[0xe]);
        fVar41 = (float)(uVar19 & uVar2 | ~uVar2 & (uint)pfVar5[0xf]);
        uVar19 = auVar26._0_4_;
        fVar32 = (float)(uVar31 & uVar18 | ~uVar18 & (uint)pfVar5[0x10]);
        fVar34 = (float)(uVar31 & uVar17 | ~uVar17 & (uint)pfVar5[0x11]);
        fVar35 = (float)(uVar31 & uVar14 | ~uVar14 & (uint)pfVar5[0x12]);
        fVar36 = (float)(uVar31 & uVar2 | ~uVar2 & (uint)pfVar5[0x13]);
        fVar20 = (float)(uVar19 & uVar18 | ~uVar18 & (uint)pfVar5[0x14]);
        fVar28 = (float)(uVar19 & uVar17 | ~uVar17 & (uint)pfVar5[0x15]);
        fVar29 = (float)(uVar19 & uVar14 | ~uVar14 & (uint)pfVar5[0x16]);
        fVar30 = (float)(uVar19 & uVar2 | ~uVar2 & (uint)pfVar5[0x17]);
        auVar21._0_4_ =
             -(uint)((pfVar5[0x14] == fVar20 && pfVar5[0x10] == fVar32) &&
                    ((pfVar5[0xc] == fVar37 && pfVar5[8] == fVar43) &&
                    (pfVar5[4] == fVar49 && *pfVar5 == fVar55)));
        auVar21._4_4_ =
             -(uint)((pfVar5[0x15] == fVar28 && pfVar5[0x11] == fVar34) &&
                    ((pfVar5[0xd] == fVar39 && pfVar5[9] == fVar45) &&
                    (pfVar5[5] == fVar51 && pfVar5[1] == fVar58)));
        auVar21._8_4_ =
             -(uint)((pfVar5[0x16] == fVar29 && pfVar5[0x12] == fVar35) &&
                    ((pfVar5[0xe] == fVar40 && pfVar5[10] == fVar46) &&
                    (pfVar5[6] == fVar52 && pfVar5[2] == fVar59)));
        auVar21._12_4_ =
             -(uint)((pfVar5[0x17] == fVar30 && pfVar5[0x13] == fVar36) &&
                    ((pfVar5[0xf] == fVar41 && pfVar5[0xb] == fVar47) &&
                    (pfVar5[7] == fVar53 && pfVar5[3] == fVar60)));
        iVar13 = movmskps(iVar13,auVar21);
        if (iVar13 == 0xf) {
          uVar11 = (uint)uVar6;
          break;
        }
        puVar4 = (uint *)(*(long *)(this + 0x238) + uVar6 * 4);
        uVar18 = *puVar4;
        bVar7 = *(byte *)((long)puVar4 + 3);
        *pfVar5 = fVar55;
        pfVar5[1] = fVar58;
        pfVar5[2] = fVar59;
        pfVar5[3] = fVar60;
        pfVar5[4] = fVar49;
        pfVar5[5] = fVar51;
        pfVar5[6] = fVar52;
        pfVar5[7] = fVar53;
        pfVar5[8] = fVar43;
        pfVar5[9] = fVar45;
        pfVar5[10] = fVar46;
        pfVar5[0xb] = fVar47;
        uVar18 = uVar18 & 0x3fffffff;
        uVar6 = (ulong)uVar18;
        pfVar5[0xc] = fVar37;
        pfVar5[0xd] = fVar39;
        pfVar5[0xe] = fVar40;
        pfVar5[0xf] = fVar41;
        pfVar5[0x10] = fVar32;
        pfVar5[0x11] = fVar34;
        pfVar5[0x12] = fVar35;
        pfVar5[0x13] = fVar36;
        bVar7 = bVar7 >> 6;
        pfVar5[0x14] = fVar20;
        pfVar5[0x15] = fVar28;
        pfVar5[0x16] = fVar29;
        pfVar5[0x17] = fVar30;
        lVar9 = *(long *)(this + 8);
        pfVar5 = (float *)(uVar6 * 0x70 + lVar9);
      } while (uVar18 != 0);
    }
  }
  return (ulong)uVar11;
}

