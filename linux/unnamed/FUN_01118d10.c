// FUN_01118d10  Linux 0x1118d10

void FUN_01118d10(char *param_1,undefined8 param_2)

{
  hkMonitorStreamAnalyzerPrintByTypeInfo *phVar1;
  Node *pNVar2;
  float fVar3;
  Node *this;
  int iVar4;
  hkMonitorStreamAnalyzerPrintByTypeInfo **pphVar5;
  hkMonitorStreamAnalyzerPrintByTypeInfo **pphVar6;
  hkMonitorStreamAnalyzerPrintByTypeInfo **pphVar7;
  char cVar8;
  uint uVar9;
  Dummy *pDVar10;
  hkMonitorStreamAnalyzerPrintByTypeInfo *phVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  float fVar15;
  uint param4;
  hkMonitorStreamAnalyzerPrintByTypeInfo **pphVar16;
  int iVar17;
  int iVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  float *pfVar22;
  undefined8 *in_FS_OFFSET;
  float fVar23;
  hkMonitorStreamAnalyzerPrintByTypeInfo **local_178;
  int local_170;
  uint local_16c;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> local_168 [8];
  int local_160;
  char local_148 [264];
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  local_178 = (hkMonitorStreamAnalyzerPrintByTypeInfo **)0x0;
  local_170 = 0;
  local_16c = 0x80000000;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_168);
  FUN_011143c0(param_2,local_168);
  if ((int)(local_16c & 0x3fffffff) < local_160) {
    iVar17 = (local_16c & 0x3fffffff) * 2;
    if (local_160 <= iVar17) {
      local_160 = iVar17;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_178,local_160,8);
  }
  pDVar10 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator
                               (local_168);
  while (cVar8 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid
                           (local_168,pDVar10), pphVar7 = local_178, cVar8 != '\0') {
    phVar11 = (hkMonitorStreamAnalyzerPrintByTypeInfo *)
              hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue
                        (local_168,pDVar10);
    local_178[local_170] = phVar11;
    local_170 = local_170 + 1;
    pDVar10 = (Dummy *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext
                                 (local_168,pDVar10);
  }
  if (local_170 < 2) {
LAB_01118eca:
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(local_168);
    fVar23 = *(float *)(local_178[(long)local_170 + -1] + 4);
    hkOstream::printf(param_1,"\n\n");
    hkOstream::printf(param_1,"************************************\n");
    hkOstream::printf(param_1,"********** Per Type Times    *******\n");
    hkOstream::printf(param_1,"************************************\n");
    uVar13 = local_170 - 1;
    if (-1 < (int)uVar13) {
      lVar20 = (long)(int)uVar13 * 8;
      do {
        this = *(Node **)((long)local_178 + lVar20);
        if (fVar23 * 0.01 < *(float *)(this + 4)) {
          lVar19 = 0;
          iVar17 = 0;
          hkOstream::printf(param_1,"\n");
          hkOstream::printf(param_1,"************************************\n\n");
          if (0 < *(int *)(this + 0xa0)) {
            do {
              hkOstream::printf(param_1,&DAT_01446b7e);
              pfVar22 = (float *)(*(long *)(this + 0x98) + lVar19);
              fVar3 = pfVar22[0xd];
              fVar15 = pfVar22[0xc];
              if ((fVar3 != 0.0) && ((uint)fVar15 < (uint)fVar3)) {
                fVar15 = fVar3;
              }
              fVar3 = pfVar22[0xe];
              if ((fVar3 != 0.0) && ((uint)fVar15 < (uint)fVar3)) {
                fVar15 = fVar3;
              }
              fVar3 = pfVar22[0xf];
              if ((fVar3 != 0.0) && ((uint)fVar15 < (uint)fVar3)) {
                fVar15 = fVar3;
              }
              fVar3 = pfVar22[0x10];
              if ((fVar3 != 0.0) && ((uint)fVar15 < (uint)fVar3)) {
                fVar15 = fVar3;
              }
              fVar3 = pfVar22[0x11];
              if ((fVar3 != 0.0) && ((uint)fVar15 < (uint)fVar3)) {
                fVar15 = fVar3;
              }
              fVar3 = pfVar22[0x12];
              if ((fVar3 != 0.0) && ((uint)fVar15 < (uint)fVar3)) {
                fVar15 = fVar3;
              }
              fVar3 = pfVar22[0x13];
              if ((fVar3 != 0.0) && ((uint)fVar15 < (uint)fVar3)) {
                fVar15 = fVar3;
              }
              fVar3 = pfVar22[0x14];
              if ((fVar3 != 0.0) && ((uint)fVar15 < (uint)fVar3)) {
                fVar15 = fVar3;
              }
              fVar3 = pfVar22[0x15];
              if ((fVar3 != 0.0) && ((uint)fVar15 < (uint)fVar3)) {
                fVar15 = fVar3;
              }
              fVar3 = pfVar22[0x16];
              if ((fVar3 != 0.0) && ((uint)fVar15 < (uint)fVar3)) {
                fVar15 = fVar3;
              }
              fVar3 = pfVar22[0x17];
              if ((fVar3 != 0.0) && ((uint)fVar15 < (uint)fVar3)) {
                fVar15 = fVar3;
              }
              hkString::snprintf(local_148,200,"%s (%i)",*(char **)(pfVar22 + 0x20),(int)fVar15);
              hkOstream::printf(param_1,"%-34s%s",local_148,&DAT_01446b7d);
              if (pfVar22[0xc] == 0.0) {
                if (pfVar22[0xd] != 0.0) goto LAB_01119384;
LAB_011191ad:
                if (pfVar22[0xe] != 0.0) goto LAB_011193ad;
LAB_011191b9:
                if (pfVar22[0xf] != 0.0) goto LAB_011193d6;
LAB_011191c5:
                if (pfVar22[0x10] != 0.0) goto LAB_011193ff;
LAB_011191d1:
                if (pfVar22[0x11] != 0.0) goto LAB_01119428;
LAB_011191dd:
                if (pfVar22[0x12] != 0.0) goto LAB_01119451;
LAB_011191e9:
                if (pfVar22[0x13] != 0.0) goto LAB_0111947a;
LAB_011191f5:
                if (pfVar22[0x14] != 0.0) goto LAB_011194a3;
LAB_01119201:
                if (pfVar22[0x15] != 0.0) goto LAB_011194cc;
LAB_0111920d:
                if (pfVar22[0x16] != 0.0) goto LAB_011194f5;
LAB_01119219:
                fVar3 = pfVar22[0x17];
              }
              else {
                hkOstream::printf(param_1,(double)*pfVar22,"% 12.3f: ");
                if (pfVar22[0xd] == 0.0) goto LAB_011191ad;
LAB_01119384:
                hkOstream::printf(param_1,(double)pfVar22[1],"% 12.3f: ");
                if (pfVar22[0xe] == 0.0) goto LAB_011191b9;
LAB_011193ad:
                hkOstream::printf(param_1,(double)pfVar22[2],"% 12.3f: ");
                if (pfVar22[0xf] == 0.0) goto LAB_011191c5;
LAB_011193d6:
                hkOstream::printf(param_1,(double)pfVar22[3],"% 12.3f: ");
                if (pfVar22[0x10] == 0.0) goto LAB_011191d1;
LAB_011193ff:
                hkOstream::printf(param_1,(double)pfVar22[4],"% 12.3f: ");
                if (pfVar22[0x11] == 0.0) goto LAB_011191dd;
LAB_01119428:
                hkOstream::printf(param_1,(double)pfVar22[5],"% 12.3f: ");
                if (pfVar22[0x12] == 0.0) goto LAB_011191e9;
LAB_01119451:
                hkOstream::printf(param_1,(double)pfVar22[6],"% 12.3f: ");
                if (pfVar22[0x13] == 0.0) goto LAB_011191f5;
LAB_0111947a:
                hkOstream::printf(param_1,(double)pfVar22[7],"% 12.3f: ");
                if (pfVar22[0x14] == 0.0) goto LAB_01119201;
LAB_011194a3:
                hkOstream::printf(param_1,(double)pfVar22[8],"% 12.3f: ");
                if (pfVar22[0x15] == 0.0) goto LAB_0111920d;
LAB_011194cc:
                hkOstream::printf(param_1,(double)pfVar22[9],"% 12.3f: ");
                if (pfVar22[0x16] == 0.0) goto LAB_01119219;
LAB_011194f5:
                hkOstream::printf(param_1,(double)pfVar22[10],"% 12.3f: ");
                fVar3 = pfVar22[0x17];
              }
              if (fVar3 != 0.0) {
                hkOstream::printf(param_1,(double)pfVar22[0xb],"% 12.3f: ");
              }
              iVar17 = iVar17 + 1;
              lVar19 = lVar19 + 0x98;
              hkOstream::printf(param_1,"\n");
            } while (iVar17 < *(int *)(this + 0xa0));
          }
          uVar9 = *(uint *)(this + 0x34);
          param4 = *(uint *)(this + 0x30);
          if ((uVar9 != 0) && (param4 < uVar9)) {
            param4 = uVar9;
          }
          uVar9 = *(uint *)(this + 0x38);
          if ((uVar9 != 0) && (param4 < uVar9)) {
            param4 = uVar9;
          }
          uVar9 = *(uint *)(this + 0x3c);
          if ((uVar9 != 0) && (param4 < uVar9)) {
            param4 = uVar9;
          }
          uVar9 = *(uint *)(this + 0x40);
          if ((uVar9 != 0) && (param4 < uVar9)) {
            param4 = uVar9;
          }
          uVar9 = *(uint *)(this + 0x44);
          if ((uVar9 != 0) && (param4 < uVar9)) {
            param4 = uVar9;
          }
          uVar9 = *(uint *)(this + 0x48);
          if ((uVar9 != 0) && (param4 < uVar9)) {
            param4 = uVar9;
          }
          uVar9 = *(uint *)(this + 0x4c);
          if ((uVar9 != 0) && (param4 < uVar9)) {
            param4 = uVar9;
          }
          uVar9 = *(uint *)(this + 0x50);
          if ((uVar9 != 0) && (param4 < uVar9)) {
            param4 = uVar9;
          }
          uVar9 = *(uint *)(this + 0x54);
          if ((uVar9 != 0) && (param4 < uVar9)) {
            param4 = uVar9;
          }
          uVar9 = *(uint *)(this + 0x58);
          if ((uVar9 != 0) && (param4 < uVar9)) {
            param4 = uVar9;
          }
          uVar9 = *(uint *)(this + 0x5c);
          if ((uVar9 != 0) && (param4 < uVar9)) {
            param4 = uVar9;
          }
          if (fVar23 <= 0.0) {
            hkString::snprintf(local_148,200,"%s (%i)",*(char **)(this + 0x80),param4);
          }
          else {
            hkString::snprintf(local_148,200,"%s (%i) %4.1f%%",*(char **)(this + 0x80),param4,
                               (double)(*(float *)(this + 4) * 100.0 * (1.0 / fVar23)));
          }
          hkOstream::printf(param_1,"%-34s%s",local_148,&DAT_01446b7d);
          if (*(int *)(this + 0x30) != 0) {
            hkOstream::printf(param_1,(double)*(float *)this,"% 12.3f: ");
          }
          if (*(int *)(this + 0x34) != 0) {
            hkOstream::printf(param_1,(double)*(float *)(this + 4),"% 12.3f: ");
          }
          if (*(int *)(this + 0x38) != 0) {
            hkOstream::printf(param_1,(double)*(float *)(this + 8),"% 12.3f: ");
          }
          if (*(int *)(this + 0x3c) != 0) {
            hkOstream::printf(param_1,(double)*(float *)(this + 0xc),"% 12.3f: ");
          }
          if (*(int *)(this + 0x40) != 0) {
            hkOstream::printf(param_1,(double)*(float *)(this + 0x10),"% 12.3f: ");
          }
          if (*(int *)(this + 0x44) != 0) {
            hkOstream::printf(param_1,(double)*(float *)(this + 0x14),"% 12.3f: ");
          }
          if (*(int *)(this + 0x48) != 0) {
            hkOstream::printf(param_1,(double)*(float *)(this + 0x18),"% 12.3f: ");
          }
          if (*(int *)(this + 0x4c) != 0) {
            hkOstream::printf(param_1,(double)*(float *)(this + 0x1c),"% 12.3f: ");
          }
          if (*(int *)(this + 0x50) != 0) {
            hkOstream::printf(param_1,(double)*(float *)(this + 0x20),"% 12.3f: ");
          }
          if (*(int *)(this + 0x54) != 0) {
            hkOstream::printf(param_1,(double)*(float *)(this + 0x24),"% 12.3f: ");
          }
          if (*(int *)(this + 0x58) != 0) {
            hkOstream::printf(param_1,(double)*(float *)(this + 0x28),"% 12.3f: ");
          }
          if (*(int *)(this + 0x5c) != 0) {
            hkOstream::printf(param_1,(double)*(float *)(this + 0x2c),"% 12.3f: ");
          }
          hkOstream::printf(param_1,"\n");
          iVar17 = *(int *)(this + 0xb0);
          if (0 < iVar17) {
            lVar19 = 0;
            iVar18 = 0;
            do {
              hkOstream::printf(param_1,&DAT_01446b7e);
              pfVar22 = (float *)(*(long *)(this + 0xa8) + lVar19);
              fVar3 = pfVar22[0xd];
              fVar15 = pfVar22[0xc];
              if ((fVar3 != 0.0) && ((uint)fVar15 < (uint)fVar3)) {
                fVar15 = fVar3;
              }
              fVar3 = pfVar22[0xe];
              if ((fVar3 != 0.0) && ((uint)fVar15 < (uint)fVar3)) {
                fVar15 = fVar3;
              }
              fVar3 = pfVar22[0xf];
              if ((fVar3 != 0.0) && ((uint)fVar15 < (uint)fVar3)) {
                fVar15 = fVar3;
              }
              fVar3 = pfVar22[0x10];
              if ((fVar3 != 0.0) && ((uint)fVar15 < (uint)fVar3)) {
                fVar15 = fVar3;
              }
              fVar3 = pfVar22[0x11];
              if ((fVar3 != 0.0) && ((uint)fVar15 < (uint)fVar3)) {
                fVar15 = fVar3;
              }
              fVar3 = pfVar22[0x12];
              if ((fVar3 != 0.0) && ((uint)fVar15 < (uint)fVar3)) {
                fVar15 = fVar3;
              }
              fVar3 = pfVar22[0x13];
              if ((fVar3 != 0.0) && ((uint)fVar15 < (uint)fVar3)) {
                fVar15 = fVar3;
              }
              fVar3 = pfVar22[0x14];
              if ((fVar3 != 0.0) && ((uint)fVar15 < (uint)fVar3)) {
                fVar15 = fVar3;
              }
              fVar3 = pfVar22[0x15];
              if ((fVar3 != 0.0) && ((uint)fVar15 < (uint)fVar3)) {
                fVar15 = fVar3;
              }
              fVar3 = pfVar22[0x16];
              if ((fVar3 != 0.0) && ((uint)fVar15 < (uint)fVar3)) {
                fVar15 = fVar3;
              }
              fVar3 = pfVar22[0x17];
              if ((fVar3 != 0.0) && ((uint)fVar15 < (uint)fVar3)) {
                fVar15 = fVar3;
              }
              hkString::snprintf(local_148,200,"%s (%i)",*(char **)(pfVar22 + 0x20),(int)fVar15);
              hkOstream::printf(param_1,"%-34s%s",local_148,&DAT_01446b7d);
              if (pfVar22[0xc] == 0.0) {
                if (pfVar22[0xd] != 0.0) goto LAB_011198e7;
LAB_0111970c:
                if (pfVar22[0xe] != 0.0) goto LAB_01119910;
LAB_01119718:
                if (pfVar22[0xf] != 0.0) goto LAB_0111993a;
LAB_01119725:
                if (pfVar22[0x10] != 0.0) goto LAB_01119964;
LAB_01119732:
                if (pfVar22[0x11] != 0.0) goto LAB_0111998e;
LAB_0111973f:
                if (pfVar22[0x12] != 0.0) goto LAB_011199b8;
LAB_0111974c:
                if (pfVar22[0x13] != 0.0) goto LAB_011199e1;
LAB_01119758:
                if (pfVar22[0x14] != 0.0) goto LAB_01119a0a;
LAB_01119764:
                if (pfVar22[0x15] != 0.0) goto LAB_01119a33;
LAB_01119770:
                if (pfVar22[0x16] != 0.0) goto LAB_01119a5c;
LAB_0111977c:
                fVar3 = pfVar22[0x17];
              }
              else {
                hkOstream::printf(param_1,(double)*pfVar22,"% 12.3f: ");
                if (pfVar22[0xd] == 0.0) goto LAB_0111970c;
LAB_011198e7:
                hkOstream::printf(param_1,(double)pfVar22[1],"% 12.3f: ");
                if (pfVar22[0xe] == 0.0) goto LAB_01119718;
LAB_01119910:
                hkOstream::printf(param_1,(double)pfVar22[2],"% 12.3f: ");
                if (pfVar22[0xf] == 0.0) goto LAB_01119725;
LAB_0111993a:
                hkOstream::printf(param_1,(double)pfVar22[3],"% 12.3f: ");
                if (pfVar22[0x10] == 0.0) goto LAB_01119732;
LAB_01119964:
                hkOstream::printf(param_1,(double)pfVar22[4],"% 12.3f: ");
                if (pfVar22[0x11] == 0.0) goto LAB_0111973f;
LAB_0111998e:
                hkOstream::printf(param_1,(double)pfVar22[5],"% 12.3f: ");
                if (pfVar22[0x12] == 0.0) goto LAB_0111974c;
LAB_011199b8:
                hkOstream::printf(param_1,(double)pfVar22[6],"% 12.3f: ");
                if (pfVar22[0x13] == 0.0) goto LAB_01119758;
LAB_011199e1:
                hkOstream::printf(param_1,(double)pfVar22[7],"% 12.3f: ");
                if (pfVar22[0x14] == 0.0) goto LAB_01119764;
LAB_01119a0a:
                hkOstream::printf(param_1,(double)pfVar22[8],"% 12.3f: ");
                if (pfVar22[0x15] == 0.0) goto LAB_01119770;
LAB_01119a33:
                hkOstream::printf(param_1,(double)pfVar22[9],"% 12.3f: ");
                if (pfVar22[0x16] == 0.0) goto LAB_0111977c;
LAB_01119a5c:
                hkOstream::printf(param_1,(double)pfVar22[10],"% 12.3f: ");
                fVar3 = pfVar22[0x17];
              }
              if (fVar3 != 0.0) {
                hkOstream::printf(param_1,(double)pfVar22[0xb],"% 12.3f: ");
              }
              iVar18 = iVar18 + 1;
              lVar19 = lVar19 + 0x98;
              hkOstream::printf(param_1,"\n");
              iVar17 = *(int *)(this + 0xb0);
            } while (iVar18 < iVar17);
          }
        }
        else {
          iVar17 = *(int *)(this + 0xb0);
        }
        uVar9 = iVar17 - 1;
        lVar19 = *(long *)(this + 0xa8);
        if (-1 < (int)uVar9) {
          lVar21 = 0;
          do {
            pNVar2 = (Node *)(lVar21 + lVar19 + (long)(int)uVar9 * 0x98);
            lVar21 = lVar21 + -0x98;
            hkMonitorStreamAnalyzer::Node::~Node(pNVar2);
          } while (lVar21 != (ulong)uVar9 * -0x98 + -0x98);
        }
        *(undefined4 *)(this + 0xb0) = 0;
        if (-1 < (int)*(uint *)(this + 0xb4)) {
          (**(code **)(hkContainerDebugAllocator::s_alloc + 0x28))
                    (&hkContainerDebugAllocator::s_alloc,*(undefined8 *)(this + 0xa8),
                     (*(uint *)(this + 0xb4) & 0x3fffffff) * 0x98);
        }
        *(undefined4 *)(this + 0xb4) = 0x80000000;
        *(undefined8 *)(this + 0xa8) = 0;
        lVar19 = *(long *)(this + 0x98);
        uVar9 = *(int *)(this + 0xa0) - 1;
        if (-1 < (int)uVar9) {
          lVar21 = 0;
          do {
            pNVar2 = (Node *)(lVar21 + lVar19 + (long)(int)uVar9 * 0x98);
            lVar21 = lVar21 + -0x98;
            hkMonitorStreamAnalyzer::Node::~Node(pNVar2);
          } while (lVar21 != (ulong)uVar9 * -0x98 + -0x98);
        }
        *(undefined4 *)(this + 0xa0) = 0;
        if (-1 < (int)*(uint *)(this + 0xa4)) {
          (**(code **)(hkContainerDebugAllocator::s_alloc + 0x28))
                    (&hkContainerDebugAllocator::s_alloc,*(undefined8 *)(this + 0x98),
                     (*(uint *)(this + 0xa4) & 0x3fffffff) * 0x98);
        }
        lVar20 = lVar20 + -8;
        *(undefined8 *)(this + 0x98) = 0;
        *(undefined4 *)(this + 0xa4) = 0x80000000;
        hkMonitorStreamAnalyzer::Node::~Node(this);
        (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x60) + 0x18))
                  (*(long **)(*(long *)*in_FS_OFFSET + 0x60),this,0xb8);
      } while (lVar20 != ((long)(int)uVar13 - (ulong)uVar13) * 8 + -8);
    }
    local_170 = 0;
    if (-1 < (int)local_16c) {
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,local_178,local_16c * 8);
    }
    if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  iVar18 = local_170 + -1;
  iVar17 = 0;
LAB_01118e0b:
  phVar11 = pphVar7[iVar18 + iVar17 >> 1];
  pphVar16 = pphVar7 + iVar17;
  fVar23 = *(float *)(phVar11 + 4);
  iVar14 = iVar17;
  iVar12 = iVar18;
  do {
    iVar4 = iVar14 + 1;
    phVar1 = *pphVar16 + 4;
    if (fVar23 < *(float *)phVar1 || fVar23 == *(float *)phVar1) {
      phVar1 = pphVar7[iVar12];
      fVar3 = *(float *)(phVar1 + 4);
      pphVar5 = pphVar7 + iVar12;
      pphVar6 = pphVar7 + (long)iVar12 + -1;
      while (fVar23 < fVar3) {
        phVar1 = *pphVar6;
        iVar12 = iVar12 + -1;
        pphVar5 = pphVar6;
        pphVar6 = pphVar6 + -1;
        fVar3 = *(float *)(phVar1 + 4);
      }
      if (iVar12 < iVar14) break;
      if (iVar12 != iVar14) {
        *pphVar5 = *pphVar16;
        *pphVar16 = phVar1;
      }
      iVar12 = iVar12 + -1;
      iVar14 = iVar4;
      if (iVar12 < iVar4) break;
      fVar23 = *(float *)(phVar11 + 4);
    }
    pphVar16 = pphVar16 + 1;
    iVar14 = iVar4;
  } while( true );
  if (iVar17 < iVar12) {
    hkAlgorithm::
    quickSortRecursive<hkMonitorStreamAnalyzerPrintByTypeInfo*,bool(*)(hkMonitorStreamAnalyzerPrintByTypeInfo_const*,hkMonitorStreamAnalyzerPrintByTypeInfo_const*)>
              (pphVar7,iVar17,iVar12,hkCompareInfosBySize);
  }
  if (iVar18 <= iVar14) goto LAB_01118eca;
  iVar17 = iVar14;
  goto LAB_01118e0b;
}

