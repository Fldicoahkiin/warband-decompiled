// hkp3AxisSweep::removeObjectBatch(hkArrayBase<hkpBroadPhaseHandle*> const&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Linux 0x11e3330

/* hkp3AxisSweep::removeObjectBatch(hkArrayBase<hkpBroadPhaseHandle*> const&,
   hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&) */

void __thiscall
hkp3AxisSweep::removeObjectBatch(hkp3AxisSweep *this,hkArrayBase *param_1,hkArray *param_2)

{
  short *psVar1;
  undefined1 (*pauVar2) [16];
  undefined8 *puVar3;
  ulong uVar4;
  ushort uVar5;
  undefined2 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 auVar9 [14];
  undefined1 auVar10 [14];
  undefined1 auVar11 [14];
  undefined1 auVar12 [14];
  undefined1 auVar13 [14];
  undefined1 auVar14 [14];
  undefined1 auVar15 [14];
  undefined1 auVar16 [14];
  undefined8 *puVar17;
  SortData16 *pSVar18;
  ushort *puVar19;
  SortData16 *pSVar20;
  undefined4 *puVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  hkpBpNode *phVar25;
  int *piVar26;
  long lVar27;
  long lVar28;
  undefined8 *puVar29;
  ushort *puVar30;
  ushort uVar31;
  ushort uVar32;
  ushort uVar33;
  long lVar34;
  int iVar35;
  uint uVar36;
  SortData16 *pSVar37;
  int iVar38;
  ushort *puVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [12];
  ushort uVar43;
  ushort uVar44;
  undefined1 auVar42 [16];
  int local_e8;
  int *local_c8;
  hkpBpNode *local_c0;
  int local_a0;
  int local_9c;
  long local_98;
  long local_90;
  int local_88;
  int local_84;
  SortData16 *local_80;
  undefined4 local_78 [3];
  int local_6c;
  long local_68;
  int local_60;
  int local_5c;
  ushort local_58;
  ushort uStack_56;
  ushort uStack_54;
  ushort uStack_52;
  ushort uStack_50;
  ushort uStack_4e;
  undefined4 uStack_4c;
  undefined8 local_48;
  
  iVar38 = *(int *)(param_1 + 8);
  iVar35 = *(int *)(this + 0xb8);
  local_78[0] = 0;
  iVar22 = iVar38 + 1;
  if (iVar22 == 0) {
    local_c0 = (hkpBpNode *)0x0;
LAB_011e338b:
    local_88 = -0x80000000;
  }
  else {
    local_6c = iVar22 * 0x18;
    local_c0 = (hkpBpNode *)
               (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                         (&hkContainerTempAllocator::s_alloc);
    local_88 = local_6c / 0x18;
    if (local_88 == 0) goto LAB_011e338b;
  }
  local_c8 = &local_6c;
  pSVar37 = (SortData16 *)0x0;
  puVar17 = (undefined8 *)(*(long *)(this + 0xb0) + (long)*(int *)**(undefined8 **)param_1 * 0x18);
  uVar8 = *puVar17;
  local_58 = (ushort)uVar8;
  uStack_56 = (ushort)((ulong)uVar8 >> 0x10);
  uStack_54 = (ushort)((ulong)uVar8 >> 0x20);
  uStack_52 = (ushort)((ulong)uVar8 >> 0x30);
  uVar8 = puVar17[1];
  uStack_50 = (ushort)uVar8;
  uStack_4e = (ushort)((ulong)uVar8 >> 0x10);
  uStack_4c = (undefined4)((ulong)uVar8 >> 0x20);
  local_48 = puVar17[2];
  iVar23 = iVar38 + 4;
  if (iVar23 == 0) {
LAB_011e33dd:
    iVar24 = -0x80000000;
  }
  else {
    local_6c = iVar23 * 4;
    pSVar37 = (SortData16 *)
              (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                        (&hkContainerTempAllocator::s_alloc);
    iVar24 = local_6c + 3;
    if (-1 < local_6c) {
      iVar24 = local_6c;
    }
    iVar24 = iVar24 >> 2;
    if (iVar24 == 0) goto LAB_011e33dd;
  }
  lVar28 = 0;
  if (0 < iVar38) {
    do {
      iVar7 = **(int **)(*(long *)param_1 + lVar28 * 8);
      lVar27 = *(long *)(this + 0xb0);
      *(short *)(pSVar37 + lVar28 * 4 + 2) = (short)iVar7;
      puVar39 = (ushort *)(lVar27 + (long)iVar7 * 0x18);
      *(ushort *)(pSVar37 + lVar28 * 4) = puVar39[4];
      uVar43 = puVar39[4];
      if (uStack_50 <= puVar39[4]) {
        uVar43 = uStack_50;
      }
      uVar44 = *puVar39;
      if (local_58 <= *puVar39) {
        uVar44 = local_58;
      }
      uVar31 = puVar39[1];
      if (uStack_56 <= puVar39[1]) {
        uVar31 = uStack_56;
      }
      uVar32 = puVar39[5];
      if (puVar39[5] <= uStack_4e) {
        uVar32 = uStack_4e;
      }
      uVar33 = puVar39[2];
      if (puVar39[2] <= uStack_54) {
        uVar33 = uStack_54;
      }
      uVar5 = puVar39[3];
      if (puVar39[3] <= uStack_52) {
        uVar5 = uStack_52;
      }
      lVar28 = lVar28 + 1;
      local_58 = uVar44;
      uStack_56 = uVar31;
      uStack_54 = uVar33;
      uStack_52 = uVar5;
      uStack_50 = uVar43;
      uStack_4e = uVar32;
    } while ((int)lVar28 < iVar38);
  }
  pSVar20 = (SortData16 *)0x0;
  if (iVar23 == 0) {
LAB_011e34db:
    iVar23 = -0x80000000;
  }
  else {
    local_6c = iVar23 * 4;
    pSVar20 = (SortData16 *)
              (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                        (&hkContainerTempAllocator::s_alloc,local_c8);
    iVar23 = local_6c + 3;
    if (-1 < local_6c) {
      iVar23 = local_6c;
    }
    iVar23 = iVar23 >> 2;
    if (iVar23 == 0) goto LAB_011e34db;
  }
  *(undefined2 *)(pSVar37 + (long)iVar38 * 4) = 0xffff;
  *(undefined2 *)(pSVar37 + (long)iVar22 * 4) = 0xffff;
  *(undefined2 *)(pSVar37 + (long)(iVar38 + 2) * 4) = 0xffff;
  hkRadixSort::sort16(pSVar37,iVar38 + 3U & 0xfffffffc,pSVar20);
  if (0 < iVar38) {
    lVar28 = 0;
    phVar25 = local_c0;
    do {
      lVar27 = lVar28 * 4;
      lVar28 = lVar28 + 1;
      puVar17 = (undefined8 *)
                (*(long *)(this + 0xb0) + (ulong)*(ushort *)(pSVar37 + lVar27 + 2) * 0x18);
      *(undefined8 *)phVar25 = *puVar17;
      *(undefined8 *)(phVar25 + 8) = puVar17[1];
      *(undefined8 *)(phVar25 + 0x10) = puVar17[2];
      phVar25 = phVar25 + 0x18;
      *(undefined4 *)puVar17[2] = 0;
      puVar17[2] = local_78;
    } while ((int)lVar28 < iVar38);
  }
  *(undefined2 *)(local_c0 + (long)iVar38 * 0x18 + 8) = 0xffff;
  if (-1 < iVar23) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,pSVar20,iVar23 * 4);
  }
  if (-1 < iVar24) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,pSVar37,iVar24 * 4);
  }
  local_68 = 0;
  local_60 = 0;
  local_5c = -0x80000000;
  if (0 < *(int *)(this + 0xf0) + iVar38) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_68,
               *(int *)(this + 0xf0) + iVar38,4);
  }
  puVar21 = (undefined4 *)0x0;
  if (iVar35 == 0) {
LAB_011e3615:
    local_a0 = -0x80000000;
  }
  else {
    local_6c = iVar35 * 4;
    puVar21 = (undefined4 *)
              (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                        (&hkContainerTempAllocator::s_alloc,local_c8);
    local_a0 = local_6c;
    if (local_6c < 0) {
      local_a0 = local_6c + 3;
    }
    local_a0 = local_a0 >> 2;
    if (local_a0 == 0) goto LAB_011e3615;
  }
  pSVar20 = (SortData16 *)0x0;
  pSVar37 = (SortData16 *)&DAT_00000004;
  iVar22 = (iVar35 - iVar38) + 4;
  if (iVar22 != 0) {
    local_6c = iVar22 * 4;
    pSVar20 = (SortData16 *)
              (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                        (&hkContainerTempAllocator::s_alloc,local_c8);
    pSVar37 = pSVar20 + 4;
    local_9c = local_6c;
    if (local_6c < 0) {
      local_9c = local_6c + 3;
    }
    local_9c = local_9c >> 2;
    if (local_9c != 0) goto LAB_011e363d;
  }
  local_9c = -0x80000000;
LAB_011e363d:
  iVar35 = iVar35 + -1;
  *puVar21 = 0;
  if (iVar35 < 1) {
    iVar22 = 0x18;
    uVar36 = 0;
    local_84 = 0x10;
    iVar23 = 0;
    local_90 = 0;
    local_98 = 8;
    local_80 = pSVar20;
  }
  else {
    iVar22 = 1;
    iVar23 = 0;
    do {
      while( true ) {
        lVar28 = (long)iVar35;
        puVar17 = (undefined8 *)(*(long *)(this + 0xb0) + lVar28 * 0x18);
        if ((undefined4 *)puVar17[2] != local_78) break;
        puVar21[lVar28] = 0xffffffff;
        iVar35 = iVar35 + -1;
        iVar22 = iVar22 + -1;
LAB_011e3670:
        iVar22 = iVar22 + 1;
        if (iVar35 < iVar22) goto LAB_011e3760;
      }
      piVar26 = (int *)(long)iVar22;
      pauVar2 = (undefined1 (*) [16])(*(long *)(this + 0xb0) + (long)piVar26 * 0x18);
      if (*(undefined4 **)pauVar2[1] == local_78) {
        iVar35 = iVar35 + -1;
        *(undefined8 *)*pauVar2 = *puVar17;
        *(undefined8 *)(*pauVar2 + 8) = puVar17[1];
        *(undefined8 *)pauVar2[1] = puVar17[2];
        puVar21[lVar28] = iVar22;
        puVar21[(long)piVar26] = 0xffffffff;
        *(int *)(local_68 + (long)local_60 * 4) = iVar22;
        piVar26 = *(int **)pauVar2[1];
        local_60 = local_60 + 1;
        if (((ulong)piVar26 & 1) != 0) {
          *(short *)(*(long *)(this + 0xf8) + ((ulong)piVar26 & 0xfffffffffffffffe)) = (short)iVar22
          ;
          goto LAB_011e3670;
        }
        *piVar26 = iVar22;
      }
      else {
        puVar21[(long)piVar26] = iVar22;
      }
      uVar4 = *(ulong *)*pauVar2;
      auVar9._12_2_ = uStack_52;
      auVar9._0_12_ = ZEXT212(uStack_52) << 0x30;
      uVar8 = CONCAT44(auVar9._10_4_,CONCAT22(uStack_54,uStack_52));
      auVar15._6_8_ = 0;
      auVar15._0_6_ = (uint6)((ulong)uVar8 >> 0x10);
      uVar44 = (ushort)(uVar4 >> 0x30);
      auVar10._8_4_ = 0;
      auVar10._0_8_ = uVar4;
      auVar10._12_2_ = uVar44;
      uVar43 = (ushort)(uVar4 >> 0x20);
      auVar12._8_2_ = uVar43;
      auVar12._0_8_ = uVar4;
      auVar12._10_4_ = auVar10._10_4_;
      auVar16._6_8_ = 0;
      auVar16._0_6_ = auVar12._8_6_;
      auVar14._4_2_ = (short)(uVar4 >> 0x10);
      auVar14._0_4_ = (uint)uVar4;
      auVar14._6_8_ = SUB148(auVar16 << 0x40,6);
      auVar42._0_4_ = -(uint)((int)((int)((ulong)uVar8 >> 0x10) - ((uint)uVar4 & 0xffff)) < 0);
      auVar42._4_4_ = -(uint)((int)((uint)uStack_52 - auVar14._4_4_) < 0);
      auVar42._8_4_ = -(uint)((int)((uint)uVar43 - (uint)local_58) < 0);
      auVar42._12_4_ =
           -(uint)((int)((uint)uVar44 - (int)CONCAT82(SUB148(auVar15 << 0x40,6),uStack_56)) <
                  SUB164((undefined1  [16])0x0,0xc));
      iVar24 = movmskps((int)piVar26,auVar42);
      if (iVar24 != 0) goto LAB_011e3670;
      auVar42 = *pauVar2;
      auVar41._0_8_ = auVar42._4_8_;
      auVar41._8_4_ = auVar42._8_4_;
      auVar11._10_2_ = 0;
      auVar11._0_10_ = auVar41._0_10_;
      auVar11._12_2_ = auVar42._10_2_;
      auVar13._8_2_ = auVar42._8_2_;
      auVar13._0_8_ = auVar41._0_8_;
      auVar13._10_4_ = auVar11._10_4_;
      auVar40._0_4_ = -(uint)((int)((uint)uStack_54 - (auVar42._0_4_ & 0xffff)) < 0);
      auVar40._4_4_ = -(uint)((int)((uint)uStack_4e - auVar13._8_4_) < 0);
      auVar40._8_4_ = -(uint)((int)((auVar42._4_4_ & 0xffff) - (uint)local_58) < 0);
      auVar40._12_4_ =
           -(uint)((int)((auVar11._10_4_ >> 0x10) - (uint)uStack_50) <
                  SUB164((undefined1  [16])0x0,0xc));
      iVar24 = movmskps(0,auVar40);
      if (iVar24 != 0) goto LAB_011e3670;
      lVar28 = (long)iVar23;
      uVar6 = *(undefined2 *)(*pauVar2 + 8);
      iVar23 = iVar23 + 1;
      *(short *)(pSVar20 + lVar28 * 4 + 2) = (short)iVar22;
      iVar22 = iVar22 + 1;
      *(undefined2 *)(pSVar20 + lVar28 * 4) = uVar6;
    } while (iVar22 <= iVar35);
LAB_011e3760:
    local_98 = (long)(iVar23 + 2) << 2;
    iVar22 = (iVar23 + 1) * 0x18;
    local_90 = (long)iVar23 * 0x18;
    uVar36 = iVar23 + 3U & 0xfffffffc;
    local_84 = iVar23 * 4 + 0x10;
    pSVar37 = pSVar20 + (long)(iVar23 + 1) * 4;
    local_80 = pSVar20 + (long)iVar23 * 4;
  }
  iVar35 = iVar35 + 1;
  if ((int)(*(uint *)(this + 0xbc) & 0x3fffffff) < iVar35) {
    iVar24 = (*(uint *)(this + 0xbc) & 0x3fffffff) * 2;
    if (iVar24 <= iVar35) {
      iVar24 = iVar35;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0xb0,iVar24,0x18);
  }
  lVar28 = hkContainerTempAllocator::s_alloc;
  *(int *)(this + 0xb8) = iVar35;
  local_6c = iVar22;
  puVar17 = (undefined8 *)(**(code **)(lVar28 + 0x20))(&hkContainerTempAllocator::s_alloc,local_c8);
  iVar35 = local_6c / 0x18;
  if (iVar35 == 0) {
    iVar35 = -0x80000000;
  }
  local_6c = local_84;
  pSVar18 = (SortData16 *)
            (**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                      (&hkContainerTempAllocator::s_alloc,local_c8);
  local_e8 = -0x80000000;
  *(undefined2 *)local_80 = 0xffff;
  iVar22 = local_6c + 3;
  if (-1 < local_6c) {
    iVar22 = local_6c;
  }
  *(undefined2 *)pSVar37 = 0xffff;
  iVar24 = iVar22 >> 2;
  if (iVar22 >> 2 == 0) {
    iVar24 = local_e8;
  }
  *(undefined2 *)(pSVar20 + local_98) = 0xffff;
  hkRadixSort::sort16(pSVar20,uVar36,pSVar18);
  lVar28 = 0;
  puVar29 = puVar17;
  if (iVar23 != 0) {
    do {
      lVar27 = lVar28 * 4;
      lVar28 = lVar28 + 1;
      puVar3 = (undefined8 *)
               (*(long *)(this + 0xb0) + (ulong)*(ushort *)(pSVar20 + lVar27 + 2) * 0x18);
      *puVar29 = *puVar3;
      puVar29[1] = puVar3[1];
      puVar29[2] = puVar3[2];
      puVar29 = puVar29 + 3;
    } while ((int)lVar28 < iVar23);
  }
  *(undefined2 *)((long)puVar17 + local_90 + 8) = 0xffff;
  if (-1 < iVar24) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,pSVar18,iVar24 * 4);
  }
  collide1Axis(this,local_c0,iVar38,param_2);
  collide1Axis(this,local_c0,iVar38,puVar17,iVar23,1,param_2);
  puVar19 = *(ushort **)(this + 0xc0);
  lVar28 = *(long *)(this + 0xb0);
  puVar39 = puVar19 + (long)*(int *)(this + 200) * 2;
  if (puVar19 < puVar39) {
    iVar22 = 0;
    puVar30 = puVar19;
    do {
      iVar23 = puVar21[puVar19[1]];
      if (-1 < iVar23) {
        *(undefined4 *)puVar30 = *(undefined4 *)puVar19;
        puVar30[1] = (ushort)iVar23;
        puVar30 = puVar30 + 2;
        *(short *)(lVar28 + (long)iVar23 * 0x18 +
                  (long)(int)(&hkpBpNode::s_memberOffsets)[*puVar19 & 1]) = (short)iVar22;
        iVar22 = iVar22 + 1;
      }
      puVar19 = puVar19 + 2;
    } while (puVar19 < puVar39);
    if ((int)(*(uint *)(this + 0xcc) & 0x3fffffff) < iVar22) {
      iVar23 = (*(uint *)(this + 0xcc) & 0x3fffffff) * 2;
      if (iVar23 <= iVar22) {
        iVar23 = iVar22;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0xc0,iVar23,4);
    }
    lVar28 = *(long *)(this + 0xb0);
  }
  else {
    iVar22 = 0;
  }
  puVar19 = *(ushort **)(this + 0xd0);
  *(int *)(this + 200) = iVar22;
  puVar39 = puVar19 + (long)*(int *)(this + 0xd8) * 2;
  if (puVar19 < puVar39) {
    iVar22 = 0;
    puVar30 = puVar19;
    do {
      iVar23 = puVar21[puVar19[1]];
      if (-1 < iVar23) {
        *(undefined4 *)puVar30 = *(undefined4 *)puVar19;
        puVar30[1] = (ushort)iVar23;
        puVar30 = puVar30 + 2;
        *(short *)(lVar28 + (long)iVar23 * 0x18 +
                  (long)(int)(&hkpBpNode::s_memberOffsets)[(int)((*puVar19 & 1) + 2)]) =
             (short)iVar22;
        iVar22 = iVar22 + 1;
      }
      puVar19 = puVar19 + 2;
    } while (puVar19 < puVar39);
    if ((int)(*(uint *)(this + 0xdc) & 0x3fffffff) < iVar22) {
      iVar23 = (*(uint *)(this + 0xdc) & 0x3fffffff) * 2;
      if (iVar23 <= iVar22) {
        iVar23 = iVar22;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0xd0,iVar23,4);
    }
    lVar28 = *(long *)(this + 0xb0);
  }
  else {
    iVar22 = 0;
  }
  puVar19 = *(ushort **)(this + 0xe0);
  *(int *)(this + 0xd8) = iVar22;
  puVar39 = puVar19 + (long)*(int *)(this + 0xe8) * 2;
  if (puVar19 < puVar39) {
    iVar22 = 0;
    puVar30 = puVar19;
    do {
      iVar23 = puVar21[puVar19[1]];
      if (-1 < iVar23) {
        *(undefined4 *)puVar30 = *(undefined4 *)puVar19;
        puVar30[1] = (ushort)iVar23;
        puVar30 = puVar30 + 2;
        *(short *)(lVar28 + (long)iVar23 * 0x18 +
                  (long)(int)(&hkpBpNode::s_memberOffsets)[(int)((*puVar19 & 1) + 4)]) =
             (short)iVar22;
        iVar22 = iVar22 + 1;
      }
      puVar19 = puVar19 + 2;
    } while (puVar19 < puVar39);
    if ((int)(*(uint *)(this + 0xec) & 0x3fffffff) < iVar22) {
      iVar23 = (*(uint *)(this + 0xec) & 0x3fffffff) * 2;
      if (iVar23 <= iVar22) {
        iVar23 = iVar22;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0xe0,iVar23,4);
    }
  }
  else {
    iVar22 = 0;
  }
  *(int *)(this + 0xe8) = iVar22;
  if ((*(int *)(this + 0xf0) != 0) && (0 < *(int *)(this + 0xf0))) {
    iVar22 = 0;
    lVar28 = 0;
    do {
      puVar39 = (ushort *)(*(long *)(this + 0xf8) + lVar28);
      lVar27 = *(long *)(this + 0xb0) + (ulong)*puVar39 * 0x18;
      psVar1 = (short *)(lVar27 + 4);
      *psVar1 = *psVar1 + (short)iVar38 * -2;
      psVar1 = (short *)(lVar27 + 6);
      *psVar1 = *psVar1 + (short)iVar38 * -2;
      if (*(int *)(puVar39 + 8) < 1) {
        iVar23 = 0;
      }
      else {
        lVar27 = 0;
        iVar24 = 0;
        iVar23 = 0;
        do {
          if (-1 < (int)puVar21[*(ushort *)(*(long *)(puVar39 + 4) + lVar27)]) {
            lVar34 = (long)iVar23;
            iVar23 = iVar23 + 1;
            *(short *)(*(long *)(puVar39 + 4) + lVar34 * 2) =
                 (short)puVar21[*(ushort *)(*(long *)(puVar39 + 4) + lVar27)];
          }
          iVar24 = iVar24 + 1;
          lVar27 = lVar27 + 2;
        } while (iVar24 < *(int *)(puVar39 + 8));
        if ((int)(*(uint *)(puVar39 + 10) & 0x3fffffff) < iVar23) {
          iVar24 = (*(uint *)(puVar39 + 10) & 0x3fffffff) * 2;
          if (iVar24 <= iVar23) {
            iVar24 = iVar23;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,puVar39 + 4,iVar24,2);
        }
      }
      *(int *)(puVar39 + 8) = iVar23;
      iVar22 = iVar22 + 1;
      lVar28 = lVar28 + 0x18;
    } while (iVar22 < *(int *)(this + 0xf0));
  }
  lVar28 = 0;
  iVar38 = 0;
  if (0 < local_60) {
    do {
      iVar38 = iVar38 + 1;
      piVar26 = (int *)(local_68 + lVar28);
      lVar28 = lVar28 + 4;
      _fixDeterministicOrderAfterNodeIdWasDecreased(this,*piVar26);
    } while (iVar38 < local_60);
  }
  if (-1 < iVar35) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,puVar17,iVar35 * 0x18);
  }
  if (-1 < local_9c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,pSVar20,local_9c << 2);
  }
  if (-1 < local_a0) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,puVar21,local_a0 << 2);
  }
  local_60 = 0;
  if (-1 < local_5c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_68,local_5c * 4);
  }
  local_68 = 0;
  local_5c = 0x80000000;
  if (-1 < local_88) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_c0,local_88 * 0x18);
  }
  return;
}

