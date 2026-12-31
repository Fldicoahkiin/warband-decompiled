// FUN_011143c0  Linux 0x11143c0

void FUN_011143c0(Node *param_1,
                 hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *param_2)

{
  long lVar1;
  undefined1 auVar2 [16];
  float fVar3;
  ulong uVar4;
  float *pfVar5;
  char *pcVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  Node *pNVar12;
  uint uVar13;
  long lVar14;
  Node *pNVar15;
  undefined8 *in_FS_OFFSET;
  int local_54;
  long local_50;
  
  uVar4 = *(ulong *)(param_1 + 0x80);
  pNVar12 = (Node *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                              (param_2,uVar4,0);
  if (pNVar12 == (Node *)0x0) {
    pNVar12 = (Node *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x60) + 0x10))
                                (*(long **)(*(long *)*in_FS_OFFSET + 0x60),0xb8);
    hkMonitorStreamAnalyzer::Node::Node(pNVar12,0,0,0);
    *(undefined8 *)(pNVar12 + 0x98) = 0;
    *(undefined4 *)(pNVar12 + 0xa0) = 0;
    *(undefined4 *)(pNVar12 + 0xa4) = 0x80000000;
    *(undefined8 *)(pNVar12 + 0xa8) = 0;
    *(undefined4 *)(pNVar12 + 0xb0) = 0;
    *(undefined4 *)(pNVar12 + 0xb4) = 0x80000000;
    *(ulong *)(pNVar12 + 0x80) = uVar4;
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
              (param_2,uVar4,(ulong)pNVar12);
  }
  if (((param_1 < pNVar12 + 0x40 && pNVar12 + 0x30 < param_1 + 0x10 ||
       param_1 < pNVar12 + 0x10 && pNVar12 < param_1 + 0x10) ||
       param_1 + 0x30 < pNVar12 + 0x10 && pNVar12 < param_1 + 0x40) ||
     (param_1 + 0x30 < pNVar12 + 0x40 && pNVar12 + 0x30 < param_1 + 0x40)) {
    *(float *)pNVar12 = *(float *)pNVar12 + *(float *)param_1;
    *(int *)(pNVar12 + 0x30) = (int)*(float *)(pNVar12 + 0x30) + (int)*(float *)(param_1 + 0x30);
    *(float *)(pNVar12 + 4) = *(float *)(pNVar12 + 4) + *(float *)(param_1 + 4);
    *(int *)(pNVar12 + 0x34) = (int)*(float *)(pNVar12 + 0x34) + (int)*(float *)(param_1 + 0x34);
    *(float *)(pNVar12 + 8) = *(float *)(pNVar12 + 8) + *(float *)(param_1 + 8);
    *(int *)(pNVar12 + 0x38) = (int)*(float *)(pNVar12 + 0x38) + (int)*(float *)(param_1 + 0x38);
    *(float *)(pNVar12 + 0xc) = *(float *)(pNVar12 + 0xc) + *(float *)(param_1 + 0xc);
    *(int *)(pNVar12 + 0x3c) = (int)*(float *)(pNVar12 + 0x3c) + (int)*(float *)(param_1 + 0x3c);
    *(float *)(pNVar12 + 0x10) = *(float *)(pNVar12 + 0x10) + *(float *)(param_1 + 0x10);
    *(int *)(pNVar12 + 0x40) = (int)*(float *)(pNVar12 + 0x40) + (int)*(float *)(param_1 + 0x40);
    *(float *)(pNVar12 + 0x14) = *(float *)(pNVar12 + 0x14) + *(float *)(param_1 + 0x14);
    *(int *)(pNVar12 + 0x44) = (int)*(float *)(pNVar12 + 0x44) + (int)*(float *)(param_1 + 0x44);
    *(float *)(pNVar12 + 0x18) = *(float *)(pNVar12 + 0x18) + *(float *)(param_1 + 0x18);
    *(int *)(pNVar12 + 0x48) = (int)*(float *)(pNVar12 + 0x48) + (int)*(float *)(param_1 + 0x48);
    *(float *)(pNVar12 + 0x1c) = *(float *)(pNVar12 + 0x1c) + *(float *)(param_1 + 0x1c);
    *(int *)(pNVar12 + 0x4c) = (int)*(float *)(pNVar12 + 0x4c) + (int)*(float *)(param_1 + 0x4c);
    *(float *)(pNVar12 + 0x20) = *(float *)(pNVar12 + 0x20) + *(float *)(param_1 + 0x20);
    *(int *)(pNVar12 + 0x50) = (int)*(float *)(pNVar12 + 0x50) + (int)*(float *)(param_1 + 0x50);
    *(float *)(pNVar12 + 0x24) = *(float *)(pNVar12 + 0x24) + *(float *)(param_1 + 0x24);
    *(int *)(pNVar12 + 0x54) = (int)*(float *)(pNVar12 + 0x54) + (int)*(float *)(param_1 + 0x54);
    *(float *)(pNVar12 + 0x28) = *(float *)(pNVar12 + 0x28) + *(float *)(param_1 + 0x28);
    *(int *)(pNVar12 + 0x58) = (int)*(float *)(pNVar12 + 0x58) + (int)*(float *)(param_1 + 0x58);
    *(float *)(pNVar12 + 0x2c) = *(float *)(pNVar12 + 0x2c) + *(float *)(param_1 + 0x2c);
    *(int *)(pNVar12 + 0x5c) = (int)*(float *)(pNVar12 + 0x5c) + (int)*(float *)(param_1 + 0x5c);
  }
  else {
    fVar3 = *(float *)(param_1 + 4);
    fVar8 = *(float *)(param_1 + 8);
    fVar9 = *(float *)(param_1 + 0xc);
    *(float *)pNVar12 = *(float *)pNVar12 + *(float *)param_1;
    *(float *)(pNVar12 + 4) = *(float *)(pNVar12 + 4) + fVar3;
    *(float *)(pNVar12 + 8) = *(float *)(pNVar12 + 8) + fVar8;
    *(float *)(pNVar12 + 0xc) = *(float *)(pNVar12 + 0xc) + fVar9;
    fVar3 = *(float *)(param_1 + 0x34);
    fVar8 = *(float *)(param_1 + 0x38);
    fVar9 = *(float *)(param_1 + 0x3c);
    *(int *)(pNVar12 + 0x30) = (int)*(float *)(pNVar12 + 0x30) + (int)*(float *)(param_1 + 0x30);
    *(int *)(pNVar12 + 0x34) = (int)*(float *)(pNVar12 + 0x34) + (int)fVar3;
    *(int *)(pNVar12 + 0x38) = (int)*(float *)(pNVar12 + 0x38) + (int)fVar8;
    *(int *)(pNVar12 + 0x3c) = (int)*(float *)(pNVar12 + 0x3c) + (int)fVar9;
    fVar3 = *(float *)(param_1 + 0x14);
    fVar8 = *(float *)(param_1 + 0x18);
    fVar9 = *(float *)(param_1 + 0x1c);
    *(float *)(pNVar12 + 0x10) = *(float *)(pNVar12 + 0x10) + *(float *)(param_1 + 0x10);
    *(float *)(pNVar12 + 0x14) = *(float *)(pNVar12 + 0x14) + fVar3;
    *(float *)(pNVar12 + 0x18) = *(float *)(pNVar12 + 0x18) + fVar8;
    *(float *)(pNVar12 + 0x1c) = *(float *)(pNVar12 + 0x1c) + fVar9;
    fVar3 = *(float *)(param_1 + 0x44);
    fVar8 = *(float *)(param_1 + 0x48);
    fVar9 = *(float *)(param_1 + 0x4c);
    *(int *)(pNVar12 + 0x40) = (int)*(float *)(pNVar12 + 0x40) + (int)*(float *)(param_1 + 0x40);
    *(int *)(pNVar12 + 0x44) = (int)*(float *)(pNVar12 + 0x44) + (int)fVar3;
    *(int *)(pNVar12 + 0x48) = (int)*(float *)(pNVar12 + 0x48) + (int)fVar8;
    *(int *)(pNVar12 + 0x4c) = (int)*(float *)(pNVar12 + 0x4c) + (int)fVar9;
    fVar3 = *(float *)(param_1 + 0x24);
    fVar8 = *(float *)(param_1 + 0x28);
    fVar9 = *(float *)(param_1 + 0x2c);
    *(float *)(pNVar12 + 0x20) = *(float *)(pNVar12 + 0x20) + *(float *)(param_1 + 0x20);
    *(float *)(pNVar12 + 0x24) = *(float *)(pNVar12 + 0x24) + fVar3;
    *(float *)(pNVar12 + 0x28) = *(float *)(pNVar12 + 0x28) + fVar8;
    *(float *)(pNVar12 + 0x2c) = *(float *)(pNVar12 + 0x2c) + fVar9;
    auVar2 = *(undefined1 (*) [16])(param_1 + 0x50);
    *(int *)(pNVar12 + 0x50) = (int)*(float *)(pNVar12 + 0x50) + auVar2._0_4_;
    *(int *)(pNVar12 + 0x54) = (int)*(float *)(pNVar12 + 0x54) + auVar2._4_4_;
    *(int *)(pNVar12 + 0x58) = (int)*(float *)(pNVar12 + 0x58) + auVar2._8_4_;
    *(int *)(pNVar12 + 0x5c) = (int)*(float *)(pNVar12 + 0x5c) + auVar2._12_4_;
  }
  local_54 = 0;
  local_50 = 0;
  if (0 < (int)*(float *)(param_1 + 0x68)) {
    do {
      pfVar5 = *(float **)(*(long *)(param_1 + 0x60) + local_50);
      FUN_011143c0(pfVar5,param_2);
      fVar3 = *(float *)(pNVar12 + 0xb0);
      pcVar6 = *(char **)(pfVar5 + 0x20);
      uVar13 = (int)fVar3 - 1;
      if (-1 < (int)uVar13) {
        lVar14 = (long)(int)uVar13 * 0x98;
        do {
          pNVar15 = (Node *)(*(long *)(pNVar12 + 0xa8) + lVar14);
          iVar11 = hkString::strCmp(pcVar6,*(char **)(pNVar15 + 0x80));
          if (iVar11 == 0) goto LAB_0111459d;
          lVar14 = lVar14 + -0x98;
        } while (lVar14 != ((long)(int)uVar13 - (ulong)uVar13) * 0x98 + -0x98);
        fVar3 = *(float *)(pNVar12 + 0xb0);
      }
      lVar14 = (long)(int)fVar3;
      iVar11 = (int)fVar3 + 1;
      if ((int)((uint)*(float *)(pNVar12 + 0xb4) & 0x3fffffff) < iVar11) {
        iVar7 = ((uint)*(float *)(pNVar12 + 0xb4) & 0x3fffffff) * 2;
        if (iVar11 < iVar7) {
          iVar11 = iVar7;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerDebugAllocator::s_alloc,pNVar12 + 0xa8,iVar11,
                   0x98);
        fVar3 = *(float *)(pNVar12 + 0xb0);
      }
      lVar1 = *(long *)(pNVar12 + 0xa8) + (long)(int)fVar3 * 0x98;
      *(undefined8 *)(lVar1 + 0x60) = 0;
      *(undefined4 *)(lVar1 + 0x68) = 0;
      *(undefined4 *)(lVar1 + 0x6c) = 0x80000000;
      *(int *)(pNVar12 + 0xb0) = (int)*(float *)(pNVar12 + 0xb0) + 1;
      pNVar15 = (Node *)(*(long *)(pNVar12 + 0xa8) + lVar14 * 0x98);
      hkMonitorStreamAnalyzer::Node::Node(pNVar15,0,pcVar6,0);
LAB_0111459d:
      *(float *)pNVar15 = *(float *)pNVar15 + *pfVar5;
      *(int *)(pNVar15 + 0x30) = *(int *)(pNVar15 + 0x30) + (int)pfVar5[0xc];
      *(float *)(pNVar15 + 4) = *(float *)(pNVar15 + 4) + pfVar5[1];
      *(int *)(pNVar15 + 0x34) = *(int *)(pNVar15 + 0x34) + (int)pfVar5[0xd];
      *(float *)(pNVar15 + 8) = *(float *)(pNVar15 + 8) + pfVar5[2];
      *(int *)(pNVar15 + 0x38) = *(int *)(pNVar15 + 0x38) + (int)pfVar5[0xe];
      *(float *)(pNVar15 + 0xc) = *(float *)(pNVar15 + 0xc) + pfVar5[3];
      *(int *)(pNVar15 + 0x3c) = *(int *)(pNVar15 + 0x3c) + (int)pfVar5[0xf];
      *(float *)(pNVar15 + 0x10) = *(float *)(pNVar15 + 0x10) + pfVar5[4];
      *(int *)(pNVar15 + 0x40) = *(int *)(pNVar15 + 0x40) + (int)pfVar5[0x10];
      *(float *)(pNVar15 + 0x14) = *(float *)(pNVar15 + 0x14) + pfVar5[5];
      *(int *)(pNVar15 + 0x44) = *(int *)(pNVar15 + 0x44) + (int)pfVar5[0x11];
      *(float *)(pNVar15 + 0x18) = *(float *)(pNVar15 + 0x18) + pfVar5[6];
      *(int *)(pNVar15 + 0x48) = *(int *)(pNVar15 + 0x48) + (int)pfVar5[0x12];
      *(float *)(pNVar15 + 0x1c) = *(float *)(pNVar15 + 0x1c) + pfVar5[7];
      *(int *)(pNVar15 + 0x4c) = *(int *)(pNVar15 + 0x4c) + (int)pfVar5[0x13];
      *(float *)(pNVar15 + 0x20) = *(float *)(pNVar15 + 0x20) + pfVar5[8];
      *(int *)(pNVar15 + 0x50) = *(int *)(pNVar15 + 0x50) + (int)pfVar5[0x14];
      *(float *)(pNVar15 + 0x24) = *(float *)(pNVar15 + 0x24) + pfVar5[9];
      *(int *)(pNVar15 + 0x54) = *(int *)(pNVar15 + 0x54) + (int)pfVar5[0x15];
      *(float *)(pNVar15 + 0x28) = *(float *)(pNVar15 + 0x28) + pfVar5[10];
      *(int *)(pNVar15 + 0x58) = *(int *)(pNVar15 + 0x58) + (int)pfVar5[0x16];
      *(float *)(pNVar15 + 0x2c) = *(float *)(pNVar15 + 0x2c) + pfVar5[0xb];
      local_54 = local_54 + 1;
      local_50 = local_50 + 8;
      *(int *)(pNVar15 + 0x5c) = *(int *)(pNVar15 + 0x5c) + (int)pfVar5[0x17];
    } while (local_54 < (int)*(float *)(param_1 + 0x68));
  }
  if (*(long *)(param_1 + 0x78) != 0) {
    fVar3 = *(float *)(pNVar12 + 0xa0);
    pcVar6 = *(char **)(*(long *)(param_1 + 0x78) + 0x80);
    uVar13 = (int)fVar3 - 1;
    if (-1 < (int)uVar13) {
      lVar14 = (long)(int)uVar13 * 0x98;
      do {
        pNVar15 = (Node *)(*(long *)(pNVar12 + 0x98) + lVar14);
        iVar11 = hkString::strCmp(pcVar6,*(char **)(pNVar15 + 0x80));
        if (iVar11 == 0) goto LAB_0111476e;
        lVar14 = lVar14 + -0x98;
      } while (lVar14 != ((long)(int)uVar13 - (ulong)uVar13) * 0x98 + -0x98);
      fVar3 = *(float *)(pNVar12 + 0xa0);
    }
    lVar14 = (long)(int)fVar3;
    iVar11 = (int)fVar3 + 1;
    if ((int)((uint)*(float *)(pNVar12 + 0xa4) & 0x3fffffff) < iVar11) {
      iVar7 = ((uint)*(float *)(pNVar12 + 0xa4) & 0x3fffffff) * 2;
      if (iVar11 < iVar7) {
        iVar11 = iVar7;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerDebugAllocator::s_alloc,pNVar12 + 0x98,iVar11,0x98
                );
      fVar3 = *(float *)(pNVar12 + 0xa0);
    }
    lVar1 = *(long *)(pNVar12 + 0x98) + (long)(int)fVar3 * 0x98;
    *(undefined8 *)(lVar1 + 0x60) = 0;
    *(undefined4 *)(lVar1 + 0x68) = 0;
    *(undefined4 *)(lVar1 + 0x6c) = 0x80000000;
    *(int *)(pNVar12 + 0xa0) = (int)*(float *)(pNVar12 + 0xa0) + 1;
    pNVar15 = (Node *)(*(long *)(pNVar12 + 0x98) + lVar14 * 0x98);
    hkMonitorStreamAnalyzer::Node::Node(pNVar15,0,pcVar6,0);
LAB_0111476e:
    pNVar12 = *(Node **)(param_1 + 0x78);
    if (((pNVar12 < pNVar15 + 0x40 && pNVar15 + 0x30 < pNVar12 + 0x10 ||
         pNVar12 < pNVar15 + 0x10 && pNVar15 < pNVar12 + 0x10) ||
         pNVar12 + 0x30 < pNVar15 + 0x10 && pNVar15 < pNVar12 + 0x40) ||
       (pNVar12 + 0x30 < pNVar15 + 0x40 && pNVar15 + 0x30 < pNVar12 + 0x40)) {
      *(float *)pNVar15 = *(float *)pNVar15 + *(float *)pNVar12;
      *(int *)(pNVar15 + 0x30) = *(int *)(pNVar15 + 0x30) + *(int *)(pNVar12 + 0x30);
      *(float *)(pNVar15 + 4) = *(float *)(pNVar15 + 4) + *(float *)(pNVar12 + 4);
      *(int *)(pNVar15 + 0x34) = *(int *)(pNVar15 + 0x34) + *(int *)(pNVar12 + 0x34);
      *(float *)(pNVar15 + 8) = *(float *)(pNVar15 + 8) + *(float *)(pNVar12 + 8);
      *(int *)(pNVar15 + 0x38) = *(int *)(pNVar15 + 0x38) + *(int *)(pNVar12 + 0x38);
      *(float *)(pNVar15 + 0xc) = *(float *)(pNVar15 + 0xc) + *(float *)(pNVar12 + 0xc);
      *(int *)(pNVar15 + 0x3c) = *(int *)(pNVar15 + 0x3c) + *(int *)(pNVar12 + 0x3c);
      *(float *)(pNVar15 + 0x10) = *(float *)(pNVar15 + 0x10) + *(float *)(pNVar12 + 0x10);
      *(int *)(pNVar15 + 0x40) = *(int *)(pNVar15 + 0x40) + *(int *)(pNVar12 + 0x40);
      *(float *)(pNVar15 + 0x14) = *(float *)(pNVar15 + 0x14) + *(float *)(pNVar12 + 0x14);
      *(int *)(pNVar15 + 0x44) = *(int *)(pNVar15 + 0x44) + *(int *)(pNVar12 + 0x44);
      *(float *)(pNVar15 + 0x18) = *(float *)(pNVar15 + 0x18) + *(float *)(pNVar12 + 0x18);
      *(int *)(pNVar15 + 0x48) = *(int *)(pNVar15 + 0x48) + *(int *)(pNVar12 + 0x48);
      *(float *)(pNVar15 + 0x1c) = *(float *)(pNVar15 + 0x1c) + *(float *)(pNVar12 + 0x1c);
      *(int *)(pNVar15 + 0x4c) = *(int *)(pNVar15 + 0x4c) + *(int *)(pNVar12 + 0x4c);
      *(float *)(pNVar15 + 0x20) = *(float *)(pNVar15 + 0x20) + *(float *)(pNVar12 + 0x20);
      *(int *)(pNVar15 + 0x50) = *(int *)(pNVar15 + 0x50) + *(int *)(pNVar12 + 0x50);
      *(float *)(pNVar15 + 0x24) = *(float *)(pNVar15 + 0x24) + *(float *)(pNVar12 + 0x24);
      *(int *)(pNVar15 + 0x54) = *(int *)(pNVar15 + 0x54) + *(int *)(pNVar12 + 0x54);
      *(float *)(pNVar15 + 0x28) = *(float *)(pNVar15 + 0x28) + *(float *)(pNVar12 + 0x28);
      *(int *)(pNVar15 + 0x58) = *(int *)(pNVar15 + 0x58) + *(int *)(pNVar12 + 0x58);
      *(float *)(pNVar15 + 0x2c) = *(float *)(pNVar15 + 0x2c) + *(float *)(pNVar12 + 0x2c);
      *(int *)(pNVar15 + 0x5c) = *(int *)(pNVar15 + 0x5c) + *(int *)(pNVar12 + 0x5c);
      return;
    }
    fVar3 = *(float *)(pNVar12 + 4);
    fVar8 = *(float *)(pNVar12 + 8);
    fVar9 = *(float *)(pNVar12 + 0xc);
    *(float *)pNVar15 = *(float *)pNVar15 + *(float *)pNVar12;
    *(float *)(pNVar15 + 4) = *(float *)(pNVar15 + 4) + fVar3;
    *(float *)(pNVar15 + 8) = *(float *)(pNVar15 + 8) + fVar8;
    *(float *)(pNVar15 + 0xc) = *(float *)(pNVar15 + 0xc) + fVar9;
    iVar11 = *(int *)(pNVar12 + 0x34);
    iVar7 = *(int *)(pNVar12 + 0x38);
    iVar10 = *(int *)(pNVar12 + 0x3c);
    *(int *)(pNVar15 + 0x30) = *(int *)(pNVar15 + 0x30) + *(int *)(pNVar12 + 0x30);
    *(int *)(pNVar15 + 0x34) = *(int *)(pNVar15 + 0x34) + iVar11;
    *(int *)(pNVar15 + 0x38) = *(int *)(pNVar15 + 0x38) + iVar7;
    *(int *)(pNVar15 + 0x3c) = *(int *)(pNVar15 + 0x3c) + iVar10;
    fVar3 = *(float *)(pNVar12 + 0x14);
    fVar8 = *(float *)(pNVar12 + 0x18);
    fVar9 = *(float *)(pNVar12 + 0x1c);
    *(float *)(pNVar15 + 0x10) = *(float *)(pNVar15 + 0x10) + *(float *)(pNVar12 + 0x10);
    *(float *)(pNVar15 + 0x14) = *(float *)(pNVar15 + 0x14) + fVar3;
    *(float *)(pNVar15 + 0x18) = *(float *)(pNVar15 + 0x18) + fVar8;
    *(float *)(pNVar15 + 0x1c) = *(float *)(pNVar15 + 0x1c) + fVar9;
    iVar11 = *(int *)(pNVar12 + 0x44);
    iVar7 = *(int *)(pNVar12 + 0x48);
    iVar10 = *(int *)(pNVar12 + 0x4c);
    *(int *)(pNVar15 + 0x40) = *(int *)(pNVar15 + 0x40) + *(int *)(pNVar12 + 0x40);
    *(int *)(pNVar15 + 0x44) = *(int *)(pNVar15 + 0x44) + iVar11;
    *(int *)(pNVar15 + 0x48) = *(int *)(pNVar15 + 0x48) + iVar7;
    *(int *)(pNVar15 + 0x4c) = *(int *)(pNVar15 + 0x4c) + iVar10;
    fVar3 = *(float *)(pNVar12 + 0x24);
    fVar8 = *(float *)(pNVar12 + 0x28);
    fVar9 = *(float *)(pNVar12 + 0x2c);
    *(float *)(pNVar15 + 0x20) = *(float *)(pNVar15 + 0x20) + *(float *)(pNVar12 + 0x20);
    *(float *)(pNVar15 + 0x24) = *(float *)(pNVar15 + 0x24) + fVar3;
    *(float *)(pNVar15 + 0x28) = *(float *)(pNVar15 + 0x28) + fVar8;
    *(float *)(pNVar15 + 0x2c) = *(float *)(pNVar15 + 0x2c) + fVar9;
    iVar11 = *(int *)(pNVar12 + 0x54);
    iVar7 = *(int *)(pNVar12 + 0x58);
    iVar10 = *(int *)(pNVar12 + 0x5c);
    *(int *)(pNVar15 + 0x50) = *(int *)(pNVar15 + 0x50) + *(int *)(pNVar12 + 0x50);
    *(int *)(pNVar15 + 0x54) = *(int *)(pNVar15 + 0x54) + iVar11;
    *(int *)(pNVar15 + 0x58) = *(int *)(pNVar15 + 0x58) + iVar7;
    *(int *)(pNVar15 + 0x5c) = *(int *)(pNVar15 + 0x5c) + iVar10;
  }
  return;
}

