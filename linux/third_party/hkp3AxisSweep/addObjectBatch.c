// hkp3AxisSweep::addObjectBatch(hkArrayBase<hkpBroadPhaseHandle*> const&, hkArrayBase<hkAabb> const&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Linux 0x11e62e0

/* hkp3AxisSweep::addObjectBatch(hkArrayBase<hkpBroadPhaseHandle*> const&, hkArrayBase<hkAabb>
   const&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&) */

void __thiscall
hkp3AxisSweep::addObjectBatch
          (hkp3AxisSweep *this,hkArrayBase *param_1,hkArrayBase *param_2,hkArray *param_3)

{
  short *psVar1;
  undefined8 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  SortData16 *pSVar12;
  SortData16 *pSVar13;
  undefined8 *puVar14;
  hkpBpEndPoint *phVar15;
  ushort *puVar16;
  hkpBpNode *phVar17;
  ushort uVar18;
  int iVar19;
  int iVar20;
  undefined1 (*pauVar21) [16];
  long lVar22;
  undefined8 *puVar23;
  hkpBpEndPoint *phVar24;
  hkpBpEndPoint *phVar25;
  ushort uVar26;
  uint uVar27;
  uint uVar30;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  int local_108;
  hkpBpNode *local_100;
  int local_f4;
  int local_f0;
  hkpBpEndPoint *local_e8;
  hkpBpEndPoint *local_e0;
  hkpBpEndPoint *local_d8;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_ac;
  long local_a8;
  int local_a0;
  int local_9c;
  hkpBpEndPoint *local_98;
  hkpBpEndPoint *local_90;
  hkpBpEndPoint *local_88;
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  uint local_58;
  uint uStack_54;
  uint local_48;
  uint uStack_44;
  
  if (*(int *)(param_2 + 8) < 1) {
    return;
  }
  iVar4 = *(int *)(param_1 + 8);
  iVar5 = *(int *)(this + 0xb8);
  iVar20 = iVar4 * 2;
  if (iVar20 == 0) {
    local_c4 = -0x80000000;
    local_d8 = (hkpBpEndPoint *)0x0;
    local_bc = -0x80000000;
    local_e0 = (hkpBpEndPoint *)0x0;
    local_e8 = (hkpBpEndPoint *)0x0;
  }
  else {
    iVar19 = iVar4 * 8;
    local_ac = iVar19;
    local_e0 = (hkpBpEndPoint *)
               (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                         (&hkContainerTempAllocator::s_alloc,&local_ac);
    if (local_ac < 0) {
      local_ac = local_ac + 3;
    }
    local_bc = local_ac >> 2;
    if (local_bc == 0) {
      local_bc = -0x80000000;
    }
    local_ac = iVar19;
    local_d8 = (hkpBpEndPoint *)
               (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                         (&hkContainerTempAllocator::s_alloc,&local_ac);
    local_108 = -0x80000000;
    if (local_ac < 0) {
      local_ac = local_ac + 3;
    }
    local_c4 = local_108;
    if (local_ac >> 2 != 0) {
      local_c4 = local_ac >> 2;
    }
    local_ac = iVar19;
    local_e8 = (hkpBpEndPoint *)
               (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                         (&hkContainerTempAllocator::s_alloc,&local_ac);
    local_c0 = local_ac;
    if (local_ac < 0) {
      local_c0 = local_ac + 3;
    }
    local_c0 = local_c0 >> 2;
    if (local_c0 != 0) goto LAB_011e635e;
  }
  local_c0 = -0x80000000;
LAB_011e635e:
  local_a8 = 0;
  local_a0 = 0;
  local_9c = -0x80000000;
  if (0 < iVar5) {
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_a8,iVar5,8)
    ;
  }
  iVar19 = *(int *)(this + 0xb8) + iVar4;
  if ((int)(*(uint *)(this + 0xbc) & 0x3fffffff) < iVar19) {
    iVar8 = (*(uint *)(this + 0xbc) & 0x3fffffff) * 2;
    if (iVar19 <= iVar8) {
      iVar19 = iVar8;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0xb0,iVar19,0x18);
    iVar19 = *(int *)(this + 0xb8) + iVar4;
  }
  *(int *)(this + 0xb8) = iVar19;
  local_98 = local_e0;
  local_78 = (undefined1  [16])g_vectorfConstants._528_16_;
  local_68._0_8_ = g_vectorfConstants._528_8_ ^ 0x8000000080000000;
  local_68._8_4_ = g_vectorfConstants._536_4_ ^ 0x80000000;
  local_68._12_4_ = g_vectorfConstants._540_4_ ^ 0x80000000;
  local_90 = local_d8;
  local_88 = local_e8;
  if (0 < iVar4) {
    lVar11 = 0;
    lVar22 = (long)iVar5 * 0x18;
    phVar15 = local_e8;
    phVar24 = local_d8;
    phVar25 = local_e0;
    do {
      pauVar21 = (undefined1 (*) [16])(lVar11 * 0x20 + *(long *)param_2);
      local_78 = minps(local_78,*pauVar21);
      local_68 = maxps(local_68,pauVar21[1]);
      auVar28._0_4_ = (*(float *)*pauVar21 + *(float *)(this + 0x50)) * *(float *)(this + 0x70);
      auVar28._4_4_ =
           (*(float *)(*pauVar21 + 4) + *(float *)(this + 0x54)) * *(float *)(this + 0x74);
      auVar28._8_4_ =
           (*(float *)(*pauVar21 + 8) + *(float *)(this + 0x58)) * *(float *)(this + 0x78);
      auVar28._12_4_ =
           (*(float *)(*pauVar21 + 0xc) + *(float *)(this + 0x5c)) * *(float *)(this + 0x7c);
      auVar28 = minps(auVar28,s_MaxVal);
      auVar28 = maxps(auVar28,ZEXT816(0));
      uVar27 = (int)auVar28._0_4_ ^ -(uint)((float)0x4f000000 <= auVar28._0_4_);
      uVar30 = (int)auVar28._4_4_ ^ -(uint)((float)0x4f000000 <= auVar28._4_4_);
      local_58 = uVar27 & 0xfffffffe;
      uStack_54 = uVar30 & 0xfffffffe;
      auVar29._0_4_ = (*(float *)pauVar21[1] + *(float *)(this + 0x60)) * *(float *)(this + 0x70);
      auVar29._4_4_ =
           (*(float *)(pauVar21[1] + 4) + *(float *)(this + 100)) * *(float *)(this + 0x74);
      auVar29._8_4_ =
           (*(float *)(pauVar21[1] + 8) + *(float *)(this + 0x68)) * *(float *)(this + 0x78);
      auVar29._12_4_ =
           (*(float *)(pauVar21[1] + 0xc) + *(float *)(this + 0x6c)) * *(float *)(this + 0x7c);
      piVar6 = *(int **)(*(long *)param_1 + lVar11 * 8);
      auVar29 = minps(auVar29,s_MaxVal);
      *(int **)(*(long *)(this + 0xb0) + 0x10 + lVar22) = piVar6;
      lVar22 = lVar22 + 0x18;
      *piVar6 = iVar5 + (int)lVar11;
      uVar18 = (short)lVar11 + (short)iVar5;
      auVar29 = maxps(auVar29,ZEXT816(0));
      *(ushort *)phVar25 = (ushort)uVar27 & 0xfffe;
      *(ushort *)(phVar25 + 2) = uVar18;
      lVar11 = lVar11 + 1;
      *(ushort *)(phVar25 + 6) = uVar18;
      local_48 = -(uint)((float)0x4f000000 <= auVar29._0_4_) ^ (int)auVar29._0_4_ | 1;
      uStack_44 = -(uint)((float)0x4f000000 <= auVar29._4_4_) ^ (int)auVar29._4_4_ | 1;
      *(ushort *)(phVar25 + 4) = (ushort)local_48;
      phVar25 = phVar25 + 8;
      *(ushort *)phVar24 = (ushort)uVar30 & 0xfffe;
      *(ushort *)(phVar24 + 2) = uVar18;
      *(ushort *)(phVar24 + 4) = (ushort)uStack_44;
      *(ushort *)(phVar24 + 6) = uVar18;
      phVar24 = phVar24 + 8;
      *(ushort *)phVar15 =
           ((ushort)(int)auVar28._8_4_ ^ -(ushort)((float)0x4f000000 <= auVar28._8_4_)) & 0xfffe;
      *(ushort *)(phVar15 + 2) = uVar18;
      *(ushort *)(phVar15 + 4) =
           -(ushort)((float)0x4f000000 <= auVar29._8_4_) ^ (ushort)(int)auVar29._8_4_ | 1;
      *(ushort *)(phVar15 + 6) = uVar18;
      phVar15 = phVar15 + 8;
    } while ((int)lVar11 < iVar4);
  }
  *(int *)(this + 0xb8) = iVar5;
  _querySingleAabb(this,local_78,1,0,&local_a8,0);
  iVar19 = *(int *)(this + 0xb8) + iVar4;
  if ((int)(*(uint *)(this + 0xbc) & 0x3fffffff) < iVar19) {
    iVar8 = (*(uint *)(this + 0xbc) & 0x3fffffff) * 2;
    if (iVar19 <= iVar8) {
      iVar19 = iVar8;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0xb0,iVar19,0x18);
    iVar19 = *(int *)(this + 0xb8) + iVar4;
  }
  *(int *)(this + 0xb8) = iVar19;
  phVar17 = *(hkpBpNode **)(this + 0xb0);
  if (1 < iVar20) {
    iVar19 = iVar20 + -1;
    hkAlgorithm::
    quickSortRecursive<hkp3AxisSweep::hkpBpEndPoint,hkAlgorithm::less<hkp3AxisSweep::hkpBpEndPoint>>
              (local_98,0,iVar19);
    hkAlgorithm::
    quickSortRecursive<hkp3AxisSweep::hkpBpEndPoint,hkAlgorithm::less<hkp3AxisSweep::hkpBpEndPoint>>
              (local_90,0,iVar19);
    hkAlgorithm::
    quickSortRecursive<hkp3AxisSweep::hkpBpEndPoint,hkAlgorithm::less<hkp3AxisSweep::hkpBpEndPoint>>
              (local_88,0,iVar19);
  }
  iVar8 = hkpBpAxis::insertTail<0>((hkpBpAxis *)(this + 0xc0),phVar17,local_e0,iVar20);
  iVar9 = hkpBpAxis::insertTail<1>((hkpBpAxis *)(this + 0xd0),phVar17,local_d8,iVar20);
  iVar10 = hkpBpAxis::insertTail<2>((hkpBpAxis *)(this + 0xe0),phVar17,local_e8,iVar20);
  lVar11 = (long)iVar20 * 4 + -4;
  phVar15 = local_e0 + lVar11;
  uVar18 = *(ushort *)phVar15;
  puVar16 = (ushort *)(*(long *)(this + 0xc0) + -4 + (long)(iVar8 + iVar4 * -2) * 4);
  iVar19 = iVar8 + -2;
  uVar26 = *puVar16;
  lVar22 = *(long *)(this + 0xc0) + -4 + (long)(iVar8 + -1) * 4;
  do {
    if (uVar18 < uVar26) {
      *(undefined4 *)(lVar22 + 4) = *(undefined4 *)puVar16;
      *(short *)(phVar17 +
                (long)(int)(&hkpBpNode::s_memberOffsets)[*puVar16 & 1] + (ulong)puVar16[1] * 0x18) =
           (short)iVar19 + 1;
      uVar26 = puVar16[-2];
      puVar16 = puVar16 + -2;
    }
    else {
      *(undefined4 *)(lVar22 + 4) = *(undefined4 *)phVar15;
      *(short *)(phVar17 +
                (long)(int)(&hkpBpNode::s_memberOffsets)[*(ushort *)phVar15 & 1] +
                (ulong)*(ushort *)(phVar15 + 2) * 0x18) = (short)iVar19 + 1;
      if (phVar15 + -4 < local_e0) break;
      uVar18 = *(ushort *)(phVar15 + -4);
      phVar15 = phVar15 + -4;
    }
    iVar19 = iVar19 + -1;
    lVar22 = lVar22 + -4;
  } while( true );
  iVar19 = iVar9 + -2;
  phVar15 = local_d8 + lVar11;
  puVar16 = (ushort *)(*(long *)(this + 0xd0) + -4 + (long)(iVar9 + iVar4 * -2) * 4);
  uVar18 = *puVar16;
  lVar22 = *(long *)(this + 0xd0) + -4 + (long)(iVar9 + -1) * 4;
  uVar26 = *(ushort *)phVar15;
  do {
    if (uVar26 < uVar18) {
      *(undefined4 *)(lVar22 + 4) = *(undefined4 *)puVar16;
      *(short *)(phVar17 +
                (long)(int)(&hkpBpNode::s_memberOffsets)[(int)((*puVar16 & 1) + 2)] +
                (ulong)puVar16[1] * 0x18) = (short)iVar19 + 1;
      uVar18 = puVar16[-2];
      puVar16 = puVar16 + -2;
    }
    else {
      *(undefined4 *)(lVar22 + 4) = *(undefined4 *)phVar15;
      *(short *)(phVar17 +
                (long)(int)(&hkpBpNode::s_memberOffsets)[(int)((*(ushort *)phVar15 & 1) + 2)] +
                (ulong)*(ushort *)(phVar15 + 2) * 0x18) = (short)iVar19 + 1;
      if (phVar15 + -4 < local_d8) break;
      uVar26 = *(ushort *)(phVar15 + -4);
      phVar15 = phVar15 + -4;
    }
    iVar19 = iVar19 + -1;
    lVar22 = lVar22 + -4;
  } while( true );
  iVar19 = iVar10 + -2;
  phVar15 = local_e8 + lVar11;
  puVar16 = (ushort *)(*(long *)(this + 0xe0) + -4 + (long)(iVar10 + iVar4 * -2) * 4);
  uVar18 = *puVar16;
  lVar11 = *(long *)(this + 0xe0) + -4 + (long)(iVar10 + -1) * 4;
  uVar26 = *(ushort *)phVar15;
  do {
    if (uVar26 < uVar18) {
      *(undefined4 *)(lVar11 + 4) = *(undefined4 *)puVar16;
      *(short *)(phVar17 +
                (long)(int)(&hkpBpNode::s_memberOffsets)[(int)((*puVar16 & 1) + 4)] +
                (ulong)puVar16[1] * 0x18) = (short)iVar19 + 1;
      uVar18 = puVar16[-2];
      puVar16 = puVar16 + -2;
    }
    else {
      *(undefined4 *)(lVar11 + 4) = *(undefined4 *)phVar15;
      *(short *)(phVar17 +
                (long)(int)(&hkpBpNode::s_memberOffsets)[(int)((*(ushort *)phVar15 & 1) + 4)] +
                (ulong)*(ushort *)(phVar15 + 2) * 0x18) = (short)iVar19 + 1;
      if (phVar15 + -4 < local_e8) break;
      uVar26 = *(ushort *)(phVar15 + -4);
      phVar15 = phVar15 + -4;
    }
    iVar19 = iVar19 + -1;
    lVar11 = lVar11 + -4;
  } while( true );
  if ((*(int *)(this + 0xf0) != 0) && (0 < *(int *)(this + 0xf0))) {
    local_f4._0_2_ = (short)iVar20;
    lVar11 = 0;
    iVar20 = 0;
    do {
      iVar20 = iVar20 + 1;
      puVar16 = (ushort *)(*(long *)(this + 0xf8) + lVar11);
      lVar11 = lVar11 + 0x18;
      lVar22 = *(long *)(this + 0xb0) + (ulong)*puVar16 * 0x18;
      psVar1 = (short *)(lVar22 + 4);
      *psVar1 = *psVar1 + (short)local_f4;
      psVar1 = (short *)(lVar22 + 6);
      *psVar1 = *psVar1 + (short)local_f4;
    } while (iVar20 < *(int *)(this + 0xf0));
  }
  iVar20 = iVar4 + 1;
  if (iVar20 == 0) {
    local_100 = (hkpBpNode *)0x0;
LAB_011e6816:
    local_f0 = -0x80000000;
  }
  else {
    local_ac = iVar20 * 0x18;
    local_100 = (hkpBpNode *)
                (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                          (&hkContainerTempAllocator::s_alloc,&local_ac);
    local_f0 = local_ac / 0x18;
    if (local_f0 == 0) goto LAB_011e6816;
  }
  pSVar12 = (SortData16 *)0x0;
  pSVar13 = (SortData16 *)0x0;
  iVar19 = -0x80000000;
  if (iVar4 + 4 == 0) {
LAB_011e6835:
    iVar8 = -0x80000000;
  }
  else {
    iVar8 = (iVar4 + 4) * 4;
    local_ac = iVar8;
    pSVar12 = (SortData16 *)
              (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                        (&hkContainerTempAllocator::s_alloc,&local_ac);
    if (local_ac < 0) {
      local_ac = local_ac + 3;
    }
    iVar19 = -0x80000000;
    if (local_ac >> 2 != 0) {
      iVar19 = local_ac >> 2;
    }
    local_ac = iVar8;
    pSVar13 = (SortData16 *)
              (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                        (&hkContainerTempAllocator::s_alloc,&local_ac);
    iVar8 = local_ac + 3;
    if (-1 < local_ac) {
      iVar8 = local_ac;
    }
    iVar8 = iVar8 >> 2;
    if (iVar8 == 0) goto LAB_011e6835;
  }
  if (0 < iVar4) {
    lVar11 = 0;
    lVar22 = (long)iVar5 * 0x18;
    do {
      *(short *)(pSVar12 + lVar11 * 4 + 2) = (short)iVar5 + (short)lVar11;
      puVar3 = (undefined2 *)(*(long *)(this + 0xb0) + 8 + lVar22);
      lVar22 = lVar22 + 0x18;
      *(undefined2 *)(pSVar12 + lVar11 * 4) = *puVar3;
      lVar11 = lVar11 + 1;
    } while ((int)lVar11 < iVar4);
  }
  *(undefined2 *)(pSVar12 + (long)iVar4 * 4) = 0xffff;
  *(undefined2 *)(pSVar12 + (long)iVar20 * 4) = 0xffff;
  *(undefined2 *)(pSVar12 + (long)(iVar4 + 2) * 4) = 0xffff;
  hkRadixSort::sort16(pSVar12,iVar4 + 3U & 0xfffffffc,pSVar13);
  lVar11 = 0;
  phVar17 = local_100;
  if (0 < iVar4) {
    do {
      lVar22 = lVar11 * 4;
      lVar11 = lVar11 + 1;
      puVar14 = (undefined8 *)
                (*(long *)(this + 0xb0) + (ulong)*(ushort *)(pSVar12 + lVar22 + 2) * 0x18);
      *(undefined8 *)phVar17 = *puVar14;
      *(undefined8 *)(phVar17 + 8) = puVar14[1];
      *(undefined8 *)(phVar17 + 0x10) = puVar14[2];
      phVar17 = phVar17 + 0x18;
    } while ((int)lVar11 < iVar4);
  }
  *(undefined2 *)(local_100 + (long)iVar4 * 0x18 + 8) = 0xffff;
  if (-1 < iVar8) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,pSVar13,iVar8 * 4);
  }
  if (-1 < iVar19) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,pSVar12,iVar19 * 4);
  }
  iVar5 = local_a0;
  puVar14 = (undefined8 *)0x0;
  iVar20 = local_a0 + 1;
  if (iVar20 == 0) {
LAB_011e6960:
    local_c8 = -0x80000000;
  }
  else {
    local_ac = iVar20 * 0x18;
    puVar14 = (undefined8 *)
              (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                        (&hkContainerTempAllocator::s_alloc,&local_ac);
    local_c8 = local_ac / 0x18;
    if (local_c8 == 0) goto LAB_011e6960;
  }
  pSVar12 = (SortData16 *)0x0;
  pSVar13 = (SortData16 *)0x0;
  local_f4 = -0x80000000;
  if (iVar5 + 4 != 0) {
    iVar19 = (iVar5 + 4) * 4;
    local_ac = iVar19;
    pSVar12 = (SortData16 *)
              (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                        (&hkContainerTempAllocator::s_alloc,&local_ac);
    if (local_ac < 0) {
      local_ac = local_ac + 3;
    }
    iVar8 = local_ac >> 2;
    if (local_ac >> 2 == 0) {
      iVar8 = local_f4;
    }
    local_ac = iVar19;
    pSVar13 = (SortData16 *)
              (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                        (&hkContainerTempAllocator::s_alloc,&local_ac);
    iVar19 = local_ac + 3;
    if (-1 < local_ac) {
      iVar19 = local_ac;
    }
    iVar19 = iVar19 >> 2;
    local_f4 = iVar8;
    if (iVar19 != 0) goto LAB_011e6987;
  }
  iVar19 = -0x80000000;
LAB_011e6987:
  lVar22 = 0;
  lVar11 = *(long *)(this + 0xb0);
  if (0 < iVar5) {
    do {
      lVar7 = *(long *)(local_a8 + lVar22 * 8);
      *(short *)(pSVar12 + lVar22 * 4 + 2) = (short)(lVar7 - lVar11 >> 3) * -0x5555;
      *(undefined2 *)(pSVar12 + lVar22 * 4) = *(undefined2 *)(lVar7 + 8);
      lVar22 = lVar22 + 1;
    } while ((int)lVar22 < iVar5);
  }
  *(undefined2 *)(pSVar12 + (long)iVar5 * 4) = 0xffff;
  *(undefined2 *)(pSVar12 + (long)iVar20 * 4) = 0xffff;
  *(undefined2 *)(pSVar12 + (long)(iVar5 + 2) * 4) = 0xffff;
  hkRadixSort::sort16(pSVar12,iVar5 + 3U & 0xfffffffc,pSVar13);
  lVar11 = 0;
  puVar23 = puVar14;
  if (0 < iVar5) {
    do {
      lVar22 = lVar11 * 4;
      lVar11 = lVar11 + 1;
      puVar2 = (undefined8 *)
               (*(long *)(this + 0xb0) + (ulong)*(ushort *)(pSVar12 + lVar22 + 2) * 0x18);
      *puVar23 = *puVar2;
      puVar23[1] = puVar2[1];
      puVar23[2] = puVar2[2];
      puVar23 = puVar23 + 3;
    } while ((int)lVar11 < iVar5);
  }
  *(undefined2 *)(puVar14 + (long)iVar5 * 3 + 1) = 0xffff;
  if (-1 < iVar19) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,pSVar13,iVar19 * 4);
  }
  if (-1 < local_f4) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,pSVar12,local_f4 << 2);
  }
  collide1Axis(this,local_100,iVar4,param_3);
  collide1Axis(this,local_100,iVar4,puVar14,iVar5,0,param_3);
  if (-1 < local_c8) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,puVar14,local_c8 * 0x18);
  }
  if (-1 < local_f0) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_100,local_f0 * 0x18);
  }
  local_a0 = 0;
  if (-1 < local_9c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_a8,local_9c << 3);
  }
  local_a8 = 0;
  local_9c = 0x80000000;
  if (-1 < local_c0) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_e8,local_c0 << 2);
  }
  if (-1 < local_c4) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_d8,local_c4 << 2);
  }
  if (-1 < local_bc) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_e0,local_bc << 2);
  }
                    /* WARNING: Read-only address (ram,0x01444b60) is written */
  return;
}

