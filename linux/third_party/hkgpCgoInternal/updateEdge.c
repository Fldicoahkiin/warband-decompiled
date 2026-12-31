// hkgpCgoInternal::updateEdge(hkgpCgoInternal::ProcessConfig&, hkgpCgoInternal::EdgeInfo*)  Linux 0x13f8d00

/* hkgpCgoInternal::updateEdge(hkgpCgoInternal::ProcessConfig&, hkgpCgoInternal::EdgeInfo*) */

void __thiscall
hkgpCgoInternal::updateEdge(hkgpCgoInternal *this,ProcessConfig *param_1,EdgeInfo *param_2)

{
  ProcessConfig *pPVar1;
  undefined1 (*pauVar2) [16];
  pthread_mutex_t *__mutex;
  long *plVar3;
  EdgeInfo EVar4;
  long *plVar5;
  long *plVar6;
  code *pcVar7;
  undefined1 auVar8 [16];
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined1 (*pauVar12) [16];
  char cVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  long lVar18;
  undefined1 (*pauVar19) [16];
  long lVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  hkVector4f *phVar24;
  undefined1 (*pauVar25) [16];
  int iVar26;
  ulong uVar27;
  long *plVar28;
  long lVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar43;
  float fVar44;
  float fVar47;
  float fVar48;
  undefined1 auVar37 [16];
  float fVar45;
  float fVar46;
  float fVar49;
  float fVar50;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  float fVar51;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  float fVar52;
  float fVar55;
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  float fVar56;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 in_XMM4 [16];
  undefined1 auVar59 [16];
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fStack_2ac;
  float local_2a8;
  float fStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  undefined8 local_278;
  int local_264;
  undefined8 local_258;
  float fStack_250;
  float fStack_24c;
  undefined8 local_248;
  float fStack_240;
  int iStack_23c;
  undefined8 local_238;
  undefined8 uStack_230;
  
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  param_1[0x70] = (ProcessConfig)((byte)param_1[0x70] & 0xfc);
  *(undefined8 *)(param_1 + 0x80) = 0x7f7fffee7f7fffee;
  *(undefined8 *)(param_1 + 0x88) = 0x7f7fffee7f7fffee;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  iVar14 = (int)*(undefined8 *)
                 (*(long *)(*(long *)param_2 + 0x10 + (long)*(int *)(param_2 + 8) * 8) + 0x10);
  *(int *)(param_1 + 0x40) = iVar14;
  iVar21 = (int)*(undefined8 *)
                 (*(long *)(*(long *)param_2 + 0x10 +
                           (ulong)(9 >> ((char)*(undefined4 *)(param_2 + 8) * '\x02' & 0x1fU) & 3) *
                           8) + 0x10);
  *(int *)(param_1 + 0x44) = iVar21;
  puVar15 = (undefined4 *)((long)iVar14 * 0x10 + *(long *)(*(long *)(this + 0x58) + 0x10));
  uVar9 = puVar15[1];
  uVar10 = puVar15[2];
  fVar43 = (float)puVar15[3];
  *(undefined4 *)(param_1 + 0x50) = *puVar15;
  *(undefined4 *)(param_1 + 0x54) = uVar9;
  *(undefined4 *)(param_1 + 0x58) = uVar10;
  *(float *)(param_1 + 0x5c) = fVar43;
  puVar15 = (undefined4 *)((long)iVar21 * 0x10 + *(long *)(*(long *)(this + 0x58) + 0x10));
  uVar9 = puVar15[1];
  uVar10 = puVar15[2];
  fVar47 = (float)puVar15[3];
  *(undefined4 *)(param_1 + 0x60) = *puVar15;
  *(undefined4 *)(param_1 + 100) = uVar9;
  *(undefined4 *)(param_1 + 0x68) = uVar10;
  *(float *)(param_1 + 0x6c) = fVar47;
  lVar18 = *(long *)(this + 0xf0) + (long)iVar14 * 0x40;
  lVar29 = (long)iVar21 * 0x40 + *(long *)(this + 0xf0);
  fVar33 = *(float *)(lVar18 + 0x30);
  if (*(float *)(lVar18 + 0x30) <= *(float *)(lVar29 + 0x30)) {
    fVar33 = *(float *)(lVar29 + 0x30);
  }
  *(float *)(param_1 + 0x20) = fVar33;
  *(float *)(param_1 + 0x24) = fVar33;
  *(float *)(param_1 + 0x28) = fVar33;
  *(float *)(param_1 + 0x2c) = fVar33;
  iVar14 = *(int *)(this + 4);
  if (iVar14 == 1) {
    auVar39._4_4_ = fVar43;
    auVar39._0_4_ = fVar43;
    auVar39._8_4_ = fVar43;
    auVar39._12_4_ = fVar43;
    auVar59._4_4_ = fVar47;
    auVar59._0_4_ = fVar47;
    auVar59._8_4_ = fVar47;
    auVar59._12_4_ = fVar47;
    auVar59 = maxps(auVar39,auVar59);
    *(undefined1 (*) [16])(param_1 + 0x30) = auVar59;
  }
  else if (iVar14 == 2) {
    *(float *)(param_1 + 0x30) = (fVar43 + fVar47) * (float)0x3f000000;
    *(float *)(param_1 + 0x34) = (fVar43 + fVar47) * (float)0x3f000000;
    *(float *)(param_1 + 0x38) = (fVar43 + fVar47) * (float)0x3f000000;
    *(float *)(param_1 + 0x3c) = (fVar43 + fVar47) * (float)0x3f000000;
  }
  else if (iVar14 == 0) {
    auVar53._4_4_ = fVar43;
    auVar53._0_4_ = fVar43;
    auVar53._8_4_ = fVar43;
    auVar53._12_4_ = fVar43;
    auVar8._4_4_ = fVar47;
    auVar8._0_4_ = fVar47;
    auVar8._8_4_ = fVar47;
    auVar8._12_4_ = fVar47;
    auVar59 = minps(auVar53,auVar8);
    *(undefined1 (*) [16])(param_1 + 0x30) = auVar59;
  }
  iVar14 = *(int *)(lVar18 + 0x18) + *(int *)(lVar29 + 0x18);
  if ((int)(*(uint *)(param_1 + 0xc) & 0x3fffffff) < iVar14) {
    iVar21 = (*(uint *)(param_1 + 0xc) & 0x3fffffff) * 2;
    if (iVar21 < iVar14) {
      iVar21 = iVar14;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar21,8);
  }
  local_248 = param_1;
  FUN_013f77c0(lVar18 + 0x10,lVar29 + 0x10,&local_248);
  *(undefined4 *)(param_1 + 0x18) = 0;
  local_248 = (ProcessConfig *)0x0;
  fStack_240 = 0.0;
  iStack_23c = -0x80000000;
  iVar14 = *(int *)(lVar18 + 8) + *(int *)(lVar29 + 8);
  if (0 < iVar14) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_248,iVar14,4);
  }
  local_258 = &local_248;
  FUN_013f7aa0(lVar18,lVar29,&local_258);
  iVar14 = *(int *)(param_1 + 8);
  pPVar1 = param_1 + 0x10;
  iVar21 = (int)fStack_240 + iVar14;
  if ((int)(*(uint *)(param_1 + 0x1c) & 0x3fffffff) < iVar21) {
    iVar14 = (*(uint *)(param_1 + 0x1c) & 0x3fffffff) * 2;
    if (iVar21 <= iVar14) {
      iVar21 = iVar14;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,pPVar1,iVar21,0x10);
    iVar14 = *(int *)(param_1 + 8);
  }
  if (0 < iVar14) {
    uVar22 = *(uint *)(param_1 + 0x18);
    lVar20 = 0;
    do {
      puVar17 = (undefined8 *)
                ((long)*(int *)(*(long *)(*(long *)param_1 + lVar20 * 8) + 0x40) * 0x40 +
                *(long *)(this + 0x100));
      if ((*(uint *)(param_1 + 0x1c) & 0x3fffffff) == uVar22) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,pPVar1,0x10);
        uVar22 = *(uint *)(param_1 + 0x18);
      }
      uVar11 = puVar17[1];
      puVar16 = (undefined8 *)((long)(int)uVar22 * 0x10 + *(long *)pPVar1);
      *puVar16 = *puVar17;
      puVar16[1] = uVar11;
      iVar14 = (int)lVar20;
      lVar20 = lVar20 + 1;
      uVar22 = *(int *)(param_1 + 0x18) + 1;
      *(uint *)(param_1 + 0x18) = uVar22;
    } while (iVar14 + 1 < *(int *)(param_1 + 8));
  }
  if (0 < (int)fStack_240) {
    uVar22 = *(uint *)(param_1 + 0x18);
    lVar20 = 0;
    do {
      puVar17 = (undefined8 *)
                ((long)(int)*(float *)((long)local_248 + lVar20 * 4) * 0x40 +
                *(long *)(this + 0x100));
      if ((*(uint *)(param_1 + 0x1c) & 0x3fffffff) == uVar22) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,pPVar1,0x10);
        uVar22 = *(uint *)(param_1 + 0x18);
      }
      uVar11 = puVar17[1];
      puVar16 = (undefined8 *)((long)(int)uVar22 * 0x10 + *(long *)pPVar1);
      *puVar16 = *puVar17;
      puVar16[1] = uVar11;
      iVar14 = (int)lVar20;
      lVar20 = lVar20 + 1;
      uVar22 = *(int *)(param_1 + 0x18) + 1;
      *(uint *)(param_1 + 0x18) = uVar22;
    } while (iVar14 + 1 < (int)fStack_240);
  }
  fStack_240 = 0.0;
  if (-1 < iStack_23c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_248,iStack_23c << 2);
  }
  if (*(char *)(lVar18 + 0x34) == '\0') {
    plVar28 = *(long **)(this + 0x50);
    if (plVar28 != (long *)0x0) goto LAB_013f9087;
    uVar27 = 1;
    if (*(char *)(lVar29 + 0x34) == '\0') {
      if (*(byte *)(lVar18 + 0x35) != *(byte *)(lVar29 + 0x35)) {
        uVar27 = (ulong)(*(byte *)(lVar18 + 0x35) ^ 1);
        goto LAB_013f9132;
      }
      if ((((byte)param_1[0x70] >> 1 | (byte)param_1[0x70]) & 1) == 0) {
        solveVertex(this,param_1,this[0x4c] != (hkgpCgoInternal)0x0,(hkVector4f *)(param_1 + 0x50));
        solveVertex(this,param_1,this[0x4c] != (hkgpCgoInternal)0x0,(hkVector4f *)(param_1 + 0x60));
        if (this[0x4f] != (hkgpCgoInternal)0x0) {
          iVar14 = *(int *)(this + 0x40);
          fVar33 = *(float *)(this + 0x48);
          fStack_240 = 0.0;
          local_248 = (ProcessConfig *)&local_238;
          iStack_23c = -0x7fffff80;
          iVar21 = iVar14 + 2;
          if (0x80 < iVar21) {
            iVar26 = 0x100;
            if (0xff < iVar21) {
              iVar26 = iVar21;
            }
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_248,iVar26,4);
          }
          if (0 < iVar14) {
            fStack_2ac = 0.0;
            local_264 = 0;
            auVar54._0_4_ = (float)(iVar14 + 1);
            auVar54._4_4_ = auVar54._0_4_;
            auVar54._8_4_ = auVar54._0_4_;
            auVar54._12_4_ = auVar54._0_4_;
            auVar59 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar54);
            auVar42 = (undefined1  [16])g_vectorfConstants._48_16_;
            local_278 = *(undefined8 *)(param_1 + 0x80);
            fStack_240 = (float)iVar21;
            while( true ) {
              *(float *)local_248 = fStack_2ac;
              lVar18 = 4;
              iVar26 = 1;
              iVar21 = 0;
              *(float *)((long)local_248 + (long)(iVar14 + 1) * 4) = auVar42._0_4_;
              do {
                fVar43 = (float)iVar26;
                local_2a8 = auVar59._0_4_;
                fStack_2a4 = auVar59._4_4_;
                fStack_2a0 = auVar59._8_4_;
                fStack_29c = auVar59._12_4_;
                fVar47 = fVar43 * local_2a8 * (auVar42._0_4_ - fStack_2ac) + fStack_2ac;
                fStack_250 = (*(float *)(param_1 + 0x68) - *(float *)(param_1 + 0x58)) *
                             (fVar43 * fStack_2a0 * (auVar42._8_4_ - fStack_2ac) + fStack_2ac) +
                             *(float *)(param_1 + 0x58);
                fStack_24c = (*(float *)(param_1 + 0x6c) - *(float *)(param_1 + 0x5c)) *
                             (fVar43 * fStack_29c * (auVar42._12_4_ - fStack_2ac) + fStack_2ac) +
                             *(float *)(param_1 + 0x5c);
                local_258 = (undefined8 *)
                            CONCAT44((*(float *)(param_1 + 100) - *(float *)(param_1 + 0x54)) *
                                     (fVar43 * fStack_2a4 * (auVar42._4_4_ - fStack_2ac) +
                                     fStack_2ac) + *(float *)(param_1 + 0x54),
                                     (*(float *)(param_1 + 0x60) - *(float *)(param_1 + 0x50)) *
                                     fVar47 + *(float *)(param_1 + 0x50));
                *(float *)((long)local_248 + lVar18) = fVar47;
                cVar13 = solveVertex(this,param_1,this[0x4c] != (hkgpCgoInternal)0x0,
                                     (hkVector4f *)&local_258);
                if (cVar13 != '\0') {
                  iVar21 = iVar26;
                }
                iVar26 = iVar26 + 1;
                lVar18 = lVar18 + 4;
              } while (iVar26 <= iVar14);
              if ((iVar21 == 0) || ((float)local_278 - *(float *)(param_1 + 0x80) <= fVar33)) break;
              local_264 = local_264 + 1;
              fStack_2ac = *(float *)((long)local_248 + (long)(iVar21 + -1) * 4);
              fVar43 = *(float *)((long)local_248 + (long)(iVar21 + 1) * 4);
              auVar42._4_4_ = fVar43;
              auVar42._0_4_ = fVar43;
              auVar42._8_4_ = fVar43;
              auVar42._12_4_ = fVar43;
              if (iVar14 == local_264) break;
              local_278 = *(undefined8 *)(param_1 + 0x80);
            }
          }
          fStack_240 = 0.0;
          if (-1 < iStack_23c) {
            (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                      (&hkContainerHeapAllocator::s_alloc,local_248,iStack_23c * 4);
          }
          goto LAB_013f91e0;
        }
        fVar33 = *(float *)(param_1 + 0x50);
        fVar43 = *(float *)(param_1 + 0x54);
        fVar47 = *(float *)(param_1 + 0x58);
        fVar51 = *(float *)(param_1 + 0x5c);
        fVar60 = *(float *)(param_1 + 0x60) - fVar33;
        fVar61 = *(float *)(param_1 + 100) - fVar43;
        fVar62 = *(float *)(param_1 + 0x68) - fVar47;
        iVar14 = *(int *)(this + 0x40);
        fVar34 = fVar60 * fVar60;
        fVar44 = fVar61 * fVar61;
        fVar48 = fVar62 * fVar62;
        fVar52 = (*(float *)(param_1 + 0x60) + fVar33) * (float)0x3f000000;
        fVar55 = (*(float *)(param_1 + 100) + fVar43) * (float)0x3f000000;
        fStack_250 = (*(float *)(param_1 + 0x68) + fVar47) * (float)0x3f000000;
        fStack_24c = (*(float *)(param_1 + 0x6c) + fVar51) * (float)0x3f000000;
        local_258 = (undefined8 *)CONCAT44(fVar55,fVar52);
        auVar37._0_4_ = fVar48 + fVar44 + fVar34;
        auVar37._4_4_ = fVar48 + fVar44 + fVar34;
        auVar37._8_4_ = fVar48 + fVar44 + fVar34;
        auVar37._12_4_ = fVar48 + fVar44 + fVar34;
        auVar59 = rsqrtps(in_XMM4,auVar37);
        fVar34 = auVar59._0_4_;
        fVar44 = auVar59._4_4_;
        fVar48 = auVar59._8_4_;
        fVar56 = auVar59._12_4_;
        fVar34 = (float)(~-(uint)(auVar37._0_4_ <= 0.0) &
                        (uint)(fVar34 * (float)0x3f000000 *
                              ((float)0x40400000 - auVar37._0_4_ * fVar34 * fVar34)));
        fVar44 = (float)(~-(uint)(auVar37._4_4_ <= 0.0) &
                        (uint)(fVar44 * (float)0x3f000000 *
                              ((float)0x40400000 - auVar37._4_4_ * fVar44 * fVar44)));
        fVar48 = (float)(~-(uint)(auVar37._8_4_ <= 0.0) &
                        (uint)(fVar48 * (float)0x3f000000 *
                              ((float)0x40400000 - auVar37._8_4_ * fVar48 * fVar48)));
        fVar56 = (float)(~-(uint)(auVar37._12_4_ <= 0.0) &
                        (uint)(fVar56 * (float)0x3f000000 *
                              ((float)0x40400000 - auVar37._12_4_ * fVar56 * fVar56)));
        fVar60 = fVar60 * fVar34;
        fVar61 = fVar61 * fVar44;
        fVar62 = fVar62 * fVar48;
        fVar34 = auVar37._0_4_ * fVar34;
        fVar44 = auVar37._4_4_ * fVar44;
        fVar48 = auVar37._8_4_ * fVar48;
        fVar63 = auVar37._12_4_ * fVar56;
        if (0 < iVar14) {
          iVar21 = *(int *)(param_1 + 0x18);
          iVar26 = 1;
          do {
            fVar35 = (fVar52 - fVar33) * fVar60;
            fVar45 = (fVar55 - fVar43) * fVar61;
            fVar49 = (fStack_250 - fVar47) * fVar62;
            fVar36 = fVar49 + fVar45 + fVar35;
            fVar46 = fVar49 + fVar45 + fVar35;
            fVar50 = fVar49 + fVar45 + fVar35;
            fVar49 = fVar49 + fVar45 + fVar35;
            uVar22 = -(uint)(fVar36 < fVar34);
            uVar30 = -(uint)(fVar46 < fVar44);
            uVar31 = -(uint)(fVar50 < fVar48);
            uVar32 = -(uint)(fVar49 < fVar63);
            auVar38._0_4_ = (uint)fVar36 & uVar22;
            auVar38._4_4_ = (uint)fVar46 & uVar30;
            auVar38._8_4_ = (uint)fVar50 & uVar31;
            auVar38._12_4_ = (uint)fVar49 & uVar32;
            auVar57._0_4_ = ~uVar22 & (uint)fVar34;
            auVar57._4_4_ = ~uVar30 & (uint)fVar44;
            auVar57._8_4_ = ~uVar31 & (uint)fVar48;
            auVar57._12_4_ = ~uVar32 & (uint)fVar63;
            auVar59 = maxps(auVar38 | auVar57,(undefined1  [16])g_vectorfConstants._32_16_);
            auVar58._0_4_ = (float)iVar26;
            auVar58._4_4_ = auVar58._0_4_;
            auVar58._8_4_ = auVar58._0_4_;
            auVar58._12_4_ = auVar58._0_4_;
            auVar39 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar58);
            fVar52 = fVar52 - auVar39._0_4_ * (fVar52 - (auVar59._0_4_ * fVar60 + fVar33));
            fVar55 = fVar55 - auVar39._4_4_ * (fVar55 - (auVar59._4_4_ * fVar61 + fVar43));
            fStack_250 = fStack_250 -
                         auVar39._8_4_ * (fStack_250 - (auVar59._8_4_ * fVar62 + fVar47));
            fStack_24c = fStack_24c -
                         auVar39._12_4_ *
                         (fStack_24c -
                         (auVar59._12_4_ * (*(float *)(param_1 + 0x6c) - fVar51) * fVar56 + fVar51))
            ;
            if (0 < iVar21) {
              pauVar2 = *(undefined1 (**) [16])(param_1 + 0x10) + 1;
              pauVar12 = pauVar2;
              pauVar25 = *(undefined1 (**) [16])(param_1 + 0x10);
              while( true ) {
                pauVar19 = pauVar12;
                auVar59 = *pauVar25;
                fVar35 = auVar59._12_4_;
                fVar36 = auVar59._0_4_ * fVar52;
                fVar45 = auVar59._4_4_ * fVar55;
                fVar46 = auVar59._8_4_ * fStack_250;
                fVar49 = fVar46 + fVar36;
                fVar50 = fVar35 + fVar45;
                fVar36 = fVar36 + fVar46;
                fVar45 = fVar45 + fVar35;
                auVar40._0_4_ = fVar50 + fVar49;
                auVar40._4_4_ = fVar49 + fVar50;
                auVar40._8_4_ = fVar45 + fVar36;
                auVar40._12_4_ = fVar36 + fVar45;
                auVar39 = minps(auVar40,(undefined1  [16])g_vectorfConstants._32_16_);
                fVar52 = fVar52 - auVar39._0_4_ * auVar59._0_4_;
                fVar55 = fVar55 - auVar39._4_4_ * auVar59._4_4_;
                fStack_250 = fStack_250 - auVar39._8_4_ * auVar59._8_4_;
                fStack_24c = fStack_24c - auVar39._12_4_ * fVar35;
                if (pauVar19 == pauVar2 + (iVar21 - 1U)) break;
                pauVar12 = pauVar19 + 1;
                pauVar25 = pauVar19;
              }
            }
            iVar26 = iVar26 + 1;
          } while (iVar26 != iVar14 + 1);
          iVar26 = 0;
          do {
            if (0 < iVar21) {
              pauVar2 = *(undefined1 (**) [16])(param_1 + 0x10) + 1;
              pauVar12 = pauVar2;
              pauVar25 = *(undefined1 (**) [16])(param_1 + 0x10);
              while( true ) {
                pauVar19 = pauVar12;
                auVar59 = *pauVar25;
                fVar33 = auVar59._12_4_;
                fVar43 = auVar59._0_4_ * fVar52;
                fVar47 = auVar59._4_4_ * fVar55;
                fVar51 = auVar59._8_4_ * fStack_250;
                fVar34 = fVar51 + fVar43;
                fVar44 = fVar33 + fVar47;
                fVar43 = fVar43 + fVar51;
                fVar47 = fVar47 + fVar33;
                auVar41._0_4_ = fVar44 + fVar34;
                auVar41._4_4_ = fVar34 + fVar44;
                auVar41._8_4_ = fVar47 + fVar43;
                auVar41._12_4_ = fVar43 + fVar47;
                auVar39 = minps(auVar41,(undefined1  [16])g_vectorfConstants._32_16_);
                fVar52 = fVar52 - auVar39._0_4_ * auVar59._0_4_;
                fVar55 = fVar55 - auVar39._4_4_ * auVar59._4_4_;
                fStack_250 = fStack_250 - auVar39._8_4_ * auVar59._8_4_;
                fStack_24c = fStack_24c - auVar39._12_4_ * fVar33;
                if (pauVar19 == pauVar2 + (iVar21 - 1U)) break;
                pauVar12 = pauVar19 + 1;
                pauVar25 = pauVar19;
              }
            }
            iVar26 = iVar26 + 1;
            local_258 = (undefined8 *)CONCAT44(fVar55,fVar52);
          } while (iVar14 != iVar26);
        }
        phVar24 = (hkVector4f *)&local_258;
        goto LAB_013f9146;
      }
LAB_013f91e0:
      fVar33 = *(float *)(param_1 + 0x90);
      fVar43 = *(float *)(param_1 + 0x94);
      fVar47 = *(float *)(param_1 + 0x98);
      iVar14 = *(int *)(param_1 + 0x9c);
    }
    else {
LAB_013f9132:
      phVar24 = (hkVector4f *)(param_1 + (uVar27 + 5) * 0x10);
LAB_013f9146:
      cVar13 = processVertex(this,param_1,phVar24,(ProcessedVertex *)&local_248);
      if (cVar13 == '\0') goto LAB_013f91e0;
      *(float *)(param_1 + 0x90) = (float)local_248;
      *(float *)(param_1 + 0x94) = local_248._4_4_;
      *(float *)(param_1 + 0x98) = fStack_240;
      *(int *)(param_1 + 0x9c) = iStack_23c;
      *(undefined8 *)(param_1 + 0x80) = local_238;
      *(undefined8 *)(param_1 + 0x88) = uStack_230;
      param_1[0x70] = (ProcessConfig)((byte)param_1[0x70] & 0xfe | 2);
      fVar33 = (float)local_248;
      fVar43 = local_248._4_4_;
      fVar47 = fStack_240;
      iVar14 = iStack_23c;
    }
  }
  else {
    if (*(char *)(lVar29 + 0x34) != '\0') goto LAB_013f91e0;
    plVar28 = *(long **)(this + 0x50);
    uVar27 = 0;
    if (plVar28 == (long *)0x0) goto LAB_013f9132;
LAB_013f9087:
    (**(code **)(*plVar28 + 0x28))(plVar28,param_2,param_1);
    fVar33 = *(float *)(param_1 + 0x90);
    fVar43 = *(float *)(param_1 + 0x94);
    fVar47 = *(float *)(param_1 + 0x98);
    iVar14 = *(int *)(param_1 + 0x9c);
  }
  *(float *)(param_2 + 0x10) = fVar33;
  *(float *)(param_2 + 0x14) = fVar43;
  *(float *)(param_2 + 0x18) = fVar47;
  *(int *)(param_2 + 0x1c) = iVar14;
  fVar51 = *(float *)(param_1 + 0x80);
  *(float *)(param_2 + 0x20) = fVar51;
  EVar4 = *(EdgeInfo *)(param_1 + 0x70);
  *(undefined4 *)(param_2 + 0x2c) = 0xffffffff;
  param_2[0x24] = EVar4;
  if ((this[0x32] != (hkgpCgoInternal)0x0) &&
     (fVar34 = *(float *)(*(long *)(this + 0x160) + (long)*(int *)(*(long *)param_2 + 0x48) * 8),
     fVar34 < fVar51)) {
    *(float *)(param_2 + 0x20) = fVar34;
    param_2[0x24] = (EdgeInfo)((byte)EVar4 | 2);
    fVar51 = *(float *)(param_1 + 0x5c);
    fVar44 = *(float *)(param_1 + 0x6c);
    fVar33 = (*(float *)(param_1 + 0x60) - *(float *)(param_1 + 0x50)) * (float)0x3f000000 +
             *(float *)(param_1 + 0x50);
    fVar43 = (*(float *)(param_1 + 100) - *(float *)(param_1 + 0x54)) * (float)0x3f000000 +
             *(float *)(param_1 + 0x54);
    fVar47 = (*(float *)(param_1 + 0x68) - *(float *)(param_1 + 0x58)) * (float)0x3f000000 +
             *(float *)(param_1 + 0x58);
    *(float *)(param_2 + 0x10) = fVar33;
    *(float *)(param_2 + 0x14) = fVar43;
    *(float *)(param_2 + 0x18) = fVar47;
    *(float *)(param_2 + 0x1c) = (fVar44 - fVar51) * (float)0x3f000000 + fVar51;
    fVar51 = fVar34;
  }
  uVar9 = *(undefined4 *)(param_1 + 0x3c);
  *(float *)(param_2 + 0x10) = fVar33;
  *(float *)(param_2 + 0x14) = fVar43;
  *(float *)(param_2 + 0x18) = fVar47;
  *(undefined4 *)(param_2 + 0x1c) = uVar9;
  if (3.40282e+38 <= fVar51) {
    return;
  }
  cVar13 = checkTwist(this,*(int *)(param_1 + 0x40),*(int *)(param_1 + 0x44),
                      (hkVector4f *)(param_2 + 0x10),(hkArrayBase *)param_1);
  if (cVar13 == '\0') {
    return;
  }
  __mutex = (pthread_mutex_t *)(this + 0x218);
  for (iVar14 = *(int *)(this + 0x240); iVar14 != 0; iVar14 = iVar14 + -1) {
    iVar21 = pthread_mutex_trylock(__mutex);
    if (iVar21 == 0) goto LAB_013f9299;
  }
  iVar14 = pthread_mutex_lock(__mutex);
  if (iVar14 != 0) {
    __printf_chk(1,"%s:%d:%s\n","../../Common/Base/Thread/Thread/Posix/hkPthreadUtil.h",0x3d,
                 "lockMutexWithSpinCount");
    perror("pthread_mutex_lock(&mutex)");
    pcVar7 = (code *)swi(3);
    (*pcVar7)();
    return;
  }
LAB_013f9299:
  iVar14 = *(int *)(this + 0x138);
  lVar18 = (long)iVar14;
  if (iVar14 == 0) {
    iVar14 = *(int *)(this + 0x128);
    iVar21 = iVar14 + 0x10;
    iVar26 = iVar14 + 0xf;
    if ((int)(*(uint *)(this + 300) & 0x3fffffff) < iVar21) {
      iVar23 = (*(uint *)(this + 300) & 0x3fffffff) * 2;
      if (iVar23 < iVar21) {
        iVar23 = iVar21;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x120,iVar23,0x18);
      iVar21 = *(int *)(this + 0x128) + 0x10;
    }
    *(int *)(this + 0x128) = iVar21;
    lVar18 = (long)iVar14;
    iVar21 = iVar14 + 1;
    *(int *)(*(long *)(this + 0x120) + 0x10 + lVar18 * 0x18) = iVar21;
    *(int *)(*(long *)(this + 0x120) + 8 + lVar18 * 0x18) = iVar14;
    iVar23 = iVar14 + 2;
    *(int *)(*(long *)(this + 0x120) + 0x10 + (long)iVar21 * 0x18) = iVar23;
    *(int *)(*(long *)(this + 0x120) + 8 + (long)iVar21 * 0x18) = iVar21;
    iVar21 = iVar14 + 3;
    *(int *)(*(long *)(this + 0x120) + 0x10 + (long)iVar23 * 0x18) = iVar21;
    *(int *)(*(long *)(this + 0x120) + 8 + (long)iVar23 * 0x18) = iVar23;
    iVar23 = iVar14 + 4;
    *(int *)(*(long *)(this + 0x120) + 0x10 + (long)iVar21 * 0x18) = iVar23;
    *(int *)(*(long *)(this + 0x120) + 8 + (long)iVar21 * 0x18) = iVar21;
    iVar21 = iVar14 + 5;
    *(int *)(*(long *)(this + 0x120) + 0x10 + (long)iVar23 * 0x18) = iVar21;
    *(int *)(*(long *)(this + 0x120) + 8 + (long)iVar23 * 0x18) = iVar23;
    iVar23 = iVar14 + 6;
    *(int *)(*(long *)(this + 0x120) + 0x10 + (long)iVar21 * 0x18) = iVar23;
    *(int *)(*(long *)(this + 0x120) + 8 + (long)iVar21 * 0x18) = iVar21;
    iVar21 = iVar14 + 7;
    *(int *)(*(long *)(this + 0x120) + 0x10 + (long)iVar23 * 0x18) = iVar21;
    *(int *)(*(long *)(this + 0x120) + 8 + (long)iVar23 * 0x18) = iVar23;
    iVar23 = iVar14 + 8;
    *(int *)(*(long *)(this + 0x120) + 0x10 + (long)iVar21 * 0x18) = iVar23;
    *(int *)(*(long *)(this + 0x120) + 8 + (long)iVar21 * 0x18) = iVar21;
    iVar21 = iVar14 + 9;
    *(int *)(*(long *)(this + 0x120) + 0x10 + (long)iVar23 * 0x18) = iVar21;
    *(int *)(*(long *)(this + 0x120) + 8 + (long)iVar23 * 0x18) = iVar23;
    iVar23 = iVar14 + 10;
    *(int *)(*(long *)(this + 0x120) + 0x10 + (long)iVar21 * 0x18) = iVar23;
    *(int *)(*(long *)(this + 0x120) + 8 + (long)iVar21 * 0x18) = iVar21;
    iVar21 = iVar14 + 0xb;
    *(int *)(*(long *)(this + 0x120) + 0x10 + (long)iVar23 * 0x18) = iVar21;
    *(int *)(*(long *)(this + 0x120) + 8 + (long)iVar23 * 0x18) = iVar23;
    iVar23 = iVar14 + 0xc;
    *(int *)(*(long *)(this + 0x120) + 0x10 + (long)iVar21 * 0x18) = iVar23;
    *(int *)(*(long *)(this + 0x120) + 8 + (long)iVar21 * 0x18) = iVar21;
    iVar21 = iVar14 + 0xd;
    *(int *)(*(long *)(this + 0x120) + 0x10 + (long)iVar23 * 0x18) = iVar21;
    *(int *)(*(long *)(this + 0x120) + 8 + (long)iVar23 * 0x18) = iVar23;
    iVar23 = iVar14 + 0xe;
    *(int *)(*(long *)(this + 0x120) + 0x10 + (long)iVar21 * 0x18) = iVar23;
    *(int *)(*(long *)(this + 0x120) + 8 + (long)iVar21 * 0x18) = iVar21;
    *(int *)(*(long *)(this + 0x120) + 0x10 + (long)iVar23 * 0x18) = iVar26;
    *(int *)(*(long *)(this + 0x120) + 8 + (long)iVar23 * 0x18) = iVar23;
    *(undefined4 *)(*(long *)(this + 0x120) + 0x10 + (long)iVar26 * 0x18) =
         *(undefined4 *)(this + 0x138);
    *(int *)(*(long *)(this + 0x120) + 8 + (long)iVar26 * 0x18) = iVar26;
    *(int *)(this + 0x138) = iVar14;
  }
  puVar17 = (undefined8 *)(*(long *)(this + 0x120) + lVar18 * 0x18);
  *(undefined4 *)(this + 0x138) = *(undefined4 *)(puVar17 + 2);
  *puVar17 = param_2;
  plVar28 = (long *)(lVar18 * 0x18 + *(long *)(this + 0x120));
  if (*(int *)(this + 0x134) != 0) {
    plVar5 = (long *)*plVar28;
    iVar21 = *(int *)(this + 0x134);
    do {
      plVar3 = (long *)(*(long *)(this + 0x120) + (long)iVar21 * 0x18);
      plVar6 = (long *)*plVar3;
      if (plVar6 == plVar5) {
        uVar27 = 1;
      }
      else if (*(float *)(plVar5 + 4) < *(float *)(plVar6 + 4)) {
LAB_013f9968:
        uVar27 = 0;
      }
      else {
        uVar27 = 1;
        if (*(float *)(plVar5 + 4) <= *(float *)(plVar6 + 4)) {
          if ((int)plVar5[1] < (int)plVar6[1]) goto LAB_013f9968;
          if ((int)plVar5[1] <= (int)plVar6[1]) {
            uVar27 = (ulong)(*(ulong *)(*plVar6 + 0x40) <= *(ulong *)(*plVar5 + 0x40));
          }
        }
      }
      iVar26 = *(int *)((long)plVar3 + uVar27 * 4 + 8);
      if (iVar26 == 0) goto code_r0x013f9354;
      iVar21 = iVar26;
    } while( true );
  }
  *(int *)(this + 0x134) = iVar14;
  *(undefined4 *)(plVar28 + 2) = 0;
LAB_013f935c:
  *(undefined4 *)((long)plVar28 + 0xc) = 0;
  *(undefined4 *)(plVar28 + 1) = 0;
  *(int *)(this + 0x130) = *(int *)(this + 0x130) + 1;
  *(int *)(param_2 + 0x28) = iVar14;
  iVar14 = pthread_mutex_unlock(__mutex);
  if (iVar14 == 0) {
                    /* WARNING: Read-only address (ram,0x01444970) is written */
                    /* WARNING: Read-only address (ram,0x01444980) is written */
    return;
  }
  __printf_chk(1,"%s:%d:%s\n",
               "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x26,
               "leave");
  perror("pthread_mutex_unlock(&m_mutex)");
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
code_r0x013f9354:
  *(int *)((long)plVar3 + uVar27 * 4 + 8) = iVar14;
  *(int *)(plVar28 + 2) = iVar21;
  goto LAB_013f935c;
}

