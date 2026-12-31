// hkp3AxisSweep::addObjectBatch(hkArrayBase<hkpBroadPhaseHandle*> const&, hkArrayBase<hkAabb> const&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  macOS 0x100871dd0

void FUN_100871dd0(long param_1,long *param_2,long *param_3,long *param_4)

{
  ushort *puVar1;
  ushort *puVar2;
  long *plVar3;
  undefined1 auVar4 [16];
  hkpBpEndPoint *phVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  ushort *puVar9;
  ushort *puVar10;
  int *piVar11;
  undefined2 *puVar12;
  undefined8 *puVar13;
  ushort uVar14;
  int iVar15;
  int iVar16;
  long lVar17;
  uint uVar18;
  uint uVar19;
  long lVar20;
  undefined4 *puVar21;
  undefined8 uVar22;
  int *piVar23;
  undefined8 *puVar24;
  int iVar25;
  int iVar26;
  ulong uVar27;
  ushort uVar28;
  int iVar29;
  long lVar30;
  ushort uVar31;
  ushort uVar32;
  int iVar33;
  long lVar34;
  long lVar35;
  long lVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  undefined1 auVar43 [16];
  int local_108;
  int local_104;
  ushort *local_c0;
  undefined1 local_a8 [16];
  undefined1 local_98 [16];
  long local_88;
  int local_80;
  int local_7c;
  ushort *local_78;
  ushort *local_70;
  ushort *local_68;
  int local_5c;
  ushort *local_58;
  ushort *local_50;
  ushort *local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (0 < (int)param_3[1]) {
    plVar3 = (long *)(param_1 + 0xb0);
    iVar29 = *(int *)(param_1 + 0xb8);
    iVar26 = (int)param_2[1];
    lVar34 = (long)iVar26;
    iVar33 = iVar26 * 2;
    local_68 = (ushort *)0x0;
    if (lVar34 == 0) {
      local_68 = (ushort *)0x0;
      local_70 = (ushort *)0x0;
      puVar9 = (ushort *)0x0;
      local_108 = -0x80000000;
      local_c0 = (ushort *)0x0;
      local_104 = -0x80000000;
      iVar25 = 0;
      puVar10 = (ushort *)0x0;
    }
    else {
      iVar25 = iVar26 * 8;
      local_5c = iVar25;
      local_c0 = (ushort *)(**(code **)(DAT_103b87f50 + 0x20))(&DAT_103b87f50,&local_5c);
      local_104 = (int)(((uint)(local_5c >> 0x1f) >> 0x1e) + local_5c) >> 2;
      if (local_5c + 3U < 7) {
        local_104 = -0x80000000;
      }
      local_68 = local_c0;
      local_5c = iVar25;
      puVar9 = (ushort *)(**(code **)(DAT_103b87f50 + 0x20))(&DAT_103b87f50,&local_5c);
      local_108 = (int)(((uint)(local_5c >> 0x1f) >> 0x1e) + local_5c) >> 2;
      if (local_5c + 3U < 7) {
        local_108 = -0x80000000;
      }
      local_78 = (ushort *)0x0;
      local_70 = puVar9;
      local_5c = iVar25;
      puVar10 = (ushort *)(**(code **)(DAT_103b87f50 + 0x20))(&DAT_103b87f50,&local_5c);
      iVar25 = (int)(((uint)(local_5c >> 0x1f) >> 0x1e) + local_5c) >> 2;
    }
    iVar15 = -0x80000000;
    if (iVar25 != 0) {
      iVar15 = iVar25;
    }
    local_88 = 0;
    local_80 = 0;
    local_7c = -0x80000000;
    local_78 = puVar10;
    if (0 < iVar29) {
      FUN_1007fb270(&DAT_103b87f50,&local_88,iVar29,8);
    }
    iVar25 = *(int *)(param_1 + 0xb8);
    iVar16 = iVar25 + iVar26;
    uVar18 = *(uint *)(param_1 + 0xbc) & 0x3fffffff;
    if ((int)uVar18 < iVar16) {
      iVar25 = uVar18 * 2;
      if (iVar25 < iVar16) {
        iVar25 = iVar16;
      }
      FUN_1007fb270(&DAT_103b87f60,plVar3,iVar25,0x18);
      iVar25 = *(int *)(param_1 + 0xb8);
    }
    *(int *)(param_1 + 0xb8) = iVar25 + iVar26;
    local_a8._8_4_ = 0x7f7fffee;
    local_a8._0_8_ = 0x7f7fffee7f7fffee;
    local_a8._12_4_ = 0x7f7fffee;
    local_98._8_4_ = 0xff7fffee;
    local_98._0_8_ = 0xff7fffeeff7fffee;
    local_98._12_4_ = 0xff7fffee;
    local_58 = local_c0;
    if (0 < iVar26) {
      auVar43._8_4_ = 0x7f7fffee;
      auVar43._0_8_ = 0x7f7fffee7f7fffee;
      auVar43._12_4_ = 0x7f7fffee;
      local_a8._8_8_ = auVar43._8_8_;
      local_a8._0_8_ = 0x7f7fffee7f7fffee;
      lVar36 = (long)iVar29 * 3 + 2;
      lVar17 = 0x10;
      lVar35 = 0;
      iVar25 = iVar26;
      iVar16 = iVar29;
      do {
        auVar43 = *(undefined1 (*) [16])(*param_3 + -0x10 + lVar17);
        auVar4 = *(undefined1 (*) [16])(*param_3 + lVar17);
        local_a8 = minps(local_a8,auVar43);
        local_98 = maxps(local_98,auVar4);
        fVar42 = (*(float *)(param_1 + 0x50) + auVar43._0_4_) * *(float *)(param_1 + 0x70);
        fVar41 = (auVar43._4_4_ + *(float *)(param_1 + 0x54)) * *(float *)(param_1 + 0x74);
        fVar40 = (auVar43._8_4_ + *(float *)(param_1 + 0x58)) * *(float *)(param_1 + 0x78);
        if (DAT_1012c0e80 <= fVar42) {
          fVar42 = DAT_1012c0e80;
        }
        if (DAT_1012c0e84 <= fVar41) {
          fVar41 = DAT_1012c0e84;
        }
        if (DAT_1012c0e88 <= fVar40) {
          fVar40 = DAT_1012c0e88;
        }
        fVar38 = (*(float *)(param_1 + 0x60) + auVar4._0_4_) * *(float *)(param_1 + 0x70);
        fVar37 = (auVar4._4_4_ + *(float *)(param_1 + 100)) * *(float *)(param_1 + 0x74);
        fVar39 = (auVar4._8_4_ + *(float *)(param_1 + 0x68)) * *(float *)(param_1 + 0x78);
        if (DAT_1012c0e80 <= fVar38) {
          fVar38 = DAT_1012c0e80;
        }
        if (DAT_1012c0e84 <= fVar37) {
          fVar37 = DAT_1012c0e84;
        }
        if (DAT_1012c0e88 <= fVar39) {
          fVar39 = DAT_1012c0e88;
        }
        piVar11 = *(int **)(*param_2 + lVar35 * 4);
        *(int **)(*(long *)(param_1 + 0xb0) + lVar36 * 8) = piVar11;
        uVar31 = (ushort)((uint)(fVar38 + 65536.0) >> 7) | 1;
        uVar6 = (ushort)((uint)(fVar37 + 65536.0) >> 7) | 1;
        uVar14 = (ushort)((uint)(fVar39 + 65536.0) >> 7) | 1;
        uVar28 = (ushort)((uint)(fVar42 + 65536.0) >> 7) & 0xfffe;
        if (fVar42 <= 0.0) {
          uVar28 = 0;
        }
        if (fVar38 <= 0.0) {
          uVar31 = 1;
        }
        *piVar11 = iVar16;
        lVar20 = (long)(int)lVar35;
        local_c0[lVar20 * 2] = uVar28;
        uVar32 = (ushort)iVar16;
        local_c0[lVar20 * 2 + 1] = uVar32;
        lVar30 = (long)((int)lVar35 + 1);
        local_c0[lVar30 * 2] = uVar31;
        uVar28 = (ushort)((uint)(fVar41 + 65536.0) >> 7) & 0xfffe;
        if (fVar41 <= 0.0) {
          uVar28 = 0;
        }
        local_c0[lVar30 * 2 + 1] = uVar32;
        puVar9[lVar20 * 2] = uVar28;
        if (fVar37 <= 0.0) {
          uVar6 = 1;
        }
        puVar9[lVar20 * 2 + 1] = uVar32;
        puVar9[lVar30 * 2] = uVar6;
        uVar6 = (ushort)((uint)(fVar40 + 65536.0) >> 7) & 0xfffe;
        if (fVar40 <= 0.0) {
          uVar6 = 0;
        }
        puVar9[lVar30 * 2 + 1] = uVar32;
        puVar10[lVar20 * 2] = uVar6;
        puVar10[lVar20 * 2 + 1] = uVar32;
        if (fVar39 <= 0.0) {
          uVar14 = 1;
        }
        puVar10[lVar30 * 2] = uVar14;
        puVar10[lVar30 * 2 + 1] = uVar32;
        lVar35 = lVar35 + 2;
        lVar17 = lVar17 + 0x20;
        iVar16 = iVar16 + 1;
        lVar36 = lVar36 + 3;
        iVar25 = iVar25 + -1;
      } while (iVar25 != 0);
    }
    *(int *)(param_1 + 0xb8) = iVar29;
    local_50 = puVar9;
    local_48 = puVar10;
    FUN_100872d60(param_1,local_a8,1,0,&local_88,0);
    iVar25 = *(int *)(param_1 + 0xb8);
    iVar16 = iVar25 + iVar26;
    uVar18 = *(uint *)(param_1 + 0xbc) & 0x3fffffff;
    if ((int)uVar18 < iVar16) {
      iVar25 = uVar18 * 2;
      if (iVar25 < iVar16) {
        iVar25 = iVar16;
      }
      FUN_1007fb270(&DAT_103b87f60,plVar3,iVar25,0x18);
      iVar25 = *(int *)(param_1 + 0xb8);
    }
    *(int *)(param_1 + 0xb8) = iVar25 + iVar26;
    phVar5 = *(hkpBpEndPoint **)(param_1 + 0xb0);
    if (iVar33 < 2) {
      local_c0._0_4_ = (int)local_48;
    }
    else {
      iVar25 = iVar33 + -1;
      hkAlgorithm::
      quickSortRecursive<hkp3AxisSweep::hkpBpEndPoint,hkAlgorithm::less<hkp3AxisSweep::hkpBpEndPoint>>
                (local_58,0,iVar25);
      hkAlgorithm::
      quickSortRecursive<hkp3AxisSweep::hkpBpEndPoint,hkAlgorithm::less<hkp3AxisSweep::hkpBpEndPoint>>
                (local_50,0,iVar25);
      local_c0._0_4_ = (int)local_48;
      hkAlgorithm::
      quickSortRecursive<hkp3AxisSweep::hkpBpEndPoint,hkAlgorithm::less<hkp3AxisSweep::hkpBpEndPoint>>
                (local_48,0,iVar25);
    }
    puVar2 = local_58;
    iVar16 = hkp3AxisSweep::hkpBpAxis::insertTail<0>
                       ((hkpBpNode *)(param_1 + 0xc0),phVar5,(int)local_58);
    iVar7 = hkp3AxisSweep::hkpBpAxis::insertTail<1>
                      ((hkpBpNode *)(param_1 + 0xd0),phVar5,(int)local_50);
    iVar25 = hkp3AxisSweep::hkpBpAxis::insertTail<2>
                       ((hkpBpNode *)(param_1 + 0xe0),phVar5,(int)local_c0);
    puVar10 = puVar2 + (long)iVar33 * 2 + -2;
    lVar35 = (long)iVar33 + -1;
    lVar36 = *(long *)(param_1 + 0xc0);
    iVar16 = iVar16 + -1;
    lVar17 = (long)(iVar16 + iVar26 * -2);
    puVar9 = (ushort *)(lVar36 + lVar17 * 4);
    puVar21 = (undefined4 *)(lVar36 + (long)iVar16 * 4);
    uVar6 = *(ushort *)(lVar36 + lVar17 * 4);
    while( true ) {
      uVar14 = *puVar10;
      while (uVar14 < uVar6) {
        *puVar21 = *(undefined4 *)puVar9;
        *(short *)(phVar5 + (long)*(int *)(&DAT_103b8ecf0 + ((ulong)*puVar9 & 1) * 4) +
                            (ulong)puVar9[1] * 0x18) = (short)iVar16;
        puVar21 = puVar21 + -1;
        iVar16 = iVar16 + -1;
        puVar1 = puVar9 + -2;
        puVar9 = puVar9 + -2;
        uVar6 = *puVar1;
      }
      *puVar21 = *(undefined4 *)puVar10;
      *(short *)(phVar5 + (long)*(int *)(&DAT_103b8ecf0 + ((ulong)*puVar10 & 1) * 4) +
                          (ulong)puVar10[1] * 0x18) = (short)iVar16;
      puVar10 = puVar10 + -2;
      if (puVar10 < puVar2) break;
      iVar16 = iVar16 + -1;
      puVar21 = puVar21 + -1;
    }
    puVar9 = local_50 + lVar35 * 2;
    lVar36 = *(long *)(param_1 + 0xd0);
    iVar7 = iVar7 + -1;
    lVar17 = (long)(iVar7 + iVar26 * -2);
    puVar10 = (ushort *)(lVar36 + lVar17 * 4);
    puVar21 = (undefined4 *)(lVar36 + (long)iVar7 * 4);
    uVar6 = *(ushort *)(lVar36 + lVar17 * 4);
    while( true ) {
      uVar14 = *puVar9;
      while (uVar14 < uVar6) {
        *puVar21 = *(undefined4 *)puVar10;
        *(short *)(phVar5 + (long)*(int *)(&DAT_103b8ecf8 + ((ulong)*puVar10 & 1) * 4) +
                            (ulong)puVar10[1] * 0x18) = (short)iVar7;
        puVar21 = puVar21 + -1;
        iVar7 = iVar7 + -1;
        puVar2 = puVar10 + -2;
        puVar10 = puVar10 + -2;
        uVar6 = *puVar2;
      }
      *puVar21 = *(undefined4 *)puVar9;
      *(short *)(phVar5 + (long)*(int *)(&DAT_103b8ecf8 + ((ulong)*puVar9 & 1) * 4) +
                          (ulong)puVar9[1] * 0x18) = (short)iVar7;
      puVar9 = puVar9 + -2;
      if (puVar9 < local_50) break;
      iVar7 = iVar7 + -1;
      puVar21 = puVar21 + -1;
    }
    puVar9 = local_48 + lVar35 * 2;
    lVar36 = *(long *)(param_1 + 0xe0);
    iVar25 = iVar25 + -1;
    lVar17 = (long)(iVar25 + iVar26 * -2);
    puVar10 = (ushort *)(lVar36 + lVar17 * 4);
    puVar21 = (undefined4 *)(lVar36 + (long)iVar25 * 4);
    uVar6 = *(ushort *)(lVar36 + lVar17 * 4);
    while( true ) {
      uVar14 = *puVar9;
      while (uVar14 < uVar6) {
        *puVar21 = *(undefined4 *)puVar10;
        *(short *)(phVar5 + (long)*(int *)(&DAT_103b8ed00 + ((ulong)*puVar10 & 1) * 4) +
                            (ulong)puVar10[1] * 0x18) = (short)iVar25;
        puVar21 = puVar21 + -1;
        iVar25 = iVar25 + -1;
        puVar2 = puVar10 + -2;
        puVar10 = puVar10 + -2;
        uVar6 = *puVar2;
      }
      *puVar21 = *(undefined4 *)puVar9;
      *(short *)(phVar5 + (long)*(int *)(&DAT_103b8ed00 + ((ulong)*puVar9 & 1) * 4) +
                          (ulong)puVar9[1] * 0x18) = (short)iVar25;
      puVar9 = puVar9 + -2;
      if (puVar9 < local_48) break;
      iVar25 = iVar25 + -1;
      puVar21 = puVar21 + -1;
    }
    if (0 < *(int *)(param_1 + 0xf0)) {
      iVar25 = 0;
      lVar36 = 0;
      do {
        lVar17 = *(long *)(param_1 + 0xb0);
        uVar27 = (ulong)*(ushort *)(*(long *)(param_1 + 0xf8) + lVar36);
        *(short *)(lVar17 + 4 + uVar27 * 0x18) =
             *(short *)(lVar17 + 4 + uVar27 * 0x18) + (short)iVar33;
        *(short *)(lVar17 + 6 + uVar27 * 0x18) =
             *(short *)(lVar17 + 6 + uVar27 * 0x18) + (short)iVar33;
        lVar36 = lVar36 + 0x18;
        iVar25 = iVar25 + 1;
      } while (iVar25 < *(int *)(param_1 + 0xf0));
    }
    iVar33 = 0;
    iVar25 = iVar26 + 1;
    uVar18 = 0;
    piVar11 = (int *)0x0;
    if (iVar25 != 0) {
      local_5c = iVar25 * 0x18;
      piVar11 = (int *)(**(code **)(DAT_103b87f50 + 0x20))(&DAT_103b87f50,&local_5c);
      uVar18 = local_5c / 0x18;
    }
    if (uVar18 == 0) {
      uVar18 = 0x80000000;
    }
    lVar36 = 0;
    iVar16 = -0x80000000;
    uVar22 = 0;
    if (iVar26 + 4 != 0) {
      iVar33 = (iVar26 + 4) * 4;
      local_5c = iVar33;
      lVar36 = (**(code **)(DAT_103b87f50 + 0x20))(&DAT_103b87f50,&local_5c);
      iVar16 = -0x80000000;
      if (6 < local_5c + 3U) {
        iVar16 = (int)(((uint)(local_5c >> 0x1f) >> 0x1e) + local_5c) >> 2;
      }
      local_5c = iVar33;
      uVar22 = (**(code **)(DAT_103b87f50 + 0x20))(&DAT_103b87f50,&local_5c);
      iVar33 = (int)(((uint)(local_5c >> 0x1f) >> 0x1e) + local_5c) >> 2;
    }
    iVar7 = -0x80000000;
    if (iVar33 != 0) {
      iVar7 = iVar33;
    }
    if (0 < iVar26) {
      puVar12 = (undefined2 *)(lVar36 + 2);
      lVar17 = (long)iVar29 * 6 + 2;
      iVar33 = iVar26;
      do {
        *puVar12 = (short)iVar29;
        puVar12[-1] = *(undefined2 *)(*plVar3 + lVar17 * 4);
        puVar12 = puVar12 + 2;
        iVar29 = iVar29 + 1;
        lVar17 = lVar17 + 6;
        iVar33 = iVar33 + -1;
      } while (iVar33 != 0);
    }
    *(undefined2 *)(lVar36 + lVar34 * 4) = 0xffff;
    *(undefined2 *)(lVar36 + (long)iVar25 * 4) = 0xffff;
    *(undefined2 *)(lVar36 + (long)(iVar26 + 2) * 4) = 0xffff;
    FUN_1008067c0(lVar36,iVar26 + 3U & 0xfffffffc);
    if (0 < iVar26) {
      puVar9 = (ushort *)(lVar36 + 2);
      piVar23 = piVar11;
      iVar29 = iVar26;
      do {
        uVar27 = (ulong)*puVar9;
        lVar17 = *plVar3;
        *(undefined8 *)(piVar23 + 4) = *(undefined8 *)(lVar17 + 0x10 + uVar27 * 0x18);
        *(undefined8 *)(piVar23 + 2) = *(undefined8 *)(lVar17 + 8 + uVar27 * 0x18);
        *(undefined8 *)piVar23 = *(undefined8 *)(lVar17 + uVar27 * 0x18);
        piVar23 = piVar23 + 6;
        puVar9 = puVar9 + 2;
        iVar29 = iVar29 + -1;
      } while (iVar29 != 0);
    }
    *(undefined2 *)(piVar11 + lVar34 * 6 + 2) = 0xffff;
    if (-1 < iVar7) {
      (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,uVar22,iVar7 << 2);
    }
    if (-1 < iVar16) {
      (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,lVar36,iVar16 << 2);
    }
    iVar29 = local_80;
    iVar25 = 0;
    iVar33 = local_80 + 1;
    uVar19 = 0;
    puVar13 = (undefined8 *)0x0;
    if (iVar33 != 0) {
      local_5c = iVar33 * 0x18;
      puVar13 = (undefined8 *)(**(code **)(DAT_103b87f50 + 0x20))(&DAT_103b87f50,&local_5c);
      uVar19 = local_5c / 0x18;
    }
    if (uVar19 == 0) {
      uVar19 = 0x80000000;
    }
    lVar36 = 0;
    iVar16 = -0x80000000;
    uVar22 = 0;
    if (iVar29 + 4 != 0) {
      iVar25 = (iVar29 + 4) * 4;
      local_5c = iVar25;
      lVar36 = (**(code **)(DAT_103b87f50 + 0x20))(&DAT_103b87f50,&local_5c);
      iVar16 = -0x80000000;
      if (6 < local_5c + 3U) {
        iVar16 = (int)(((uint)(local_5c >> 0x1f) >> 0x1e) + local_5c) >> 2;
      }
      local_5c = iVar25;
      uVar22 = (**(code **)(DAT_103b87f50 + 0x20))(&DAT_103b87f50,&local_5c);
      iVar25 = (int)(((uint)(local_5c >> 0x1f) >> 0x1e) + local_5c) >> 2;
    }
    iVar7 = -0x80000000;
    if (iVar25 != 0) {
      iVar7 = iVar25;
    }
    if (0 < iVar29) {
      lVar17 = *plVar3;
      lVar35 = 0;
      do {
        lVar20 = *(long *)(local_88 + lVar35 * 8);
        *(short *)(lVar36 + 2 + lVar35 * 4) =
             (short)((uint)((int)lVar20 - (int)lVar17) >> 3) * -0x5555;
        *(undefined2 *)(lVar36 + lVar35 * 4) = *(undefined2 *)(lVar20 + 8);
        lVar35 = lVar35 + 1;
      } while (iVar29 != (int)lVar35);
    }
    *(undefined2 *)(lVar36 + (long)iVar29 * 4) = 0xffff;
    *(undefined2 *)(lVar36 + (long)iVar33 * 4) = 0xffff;
    *(undefined2 *)(lVar36 + (long)(iVar29 + 2) * 4) = 0xffff;
    FUN_1008067c0(lVar36,iVar29 + 3U & 0xfffffffc);
    if (0 < iVar29) {
      puVar9 = (ushort *)(lVar36 + 2);
      puVar24 = puVar13;
      iVar33 = iVar29;
      do {
        uVar27 = (ulong)*puVar9;
        lVar17 = *plVar3;
        puVar24[2] = *(undefined8 *)(lVar17 + 0x10 + uVar27 * 0x18);
        puVar24[1] = *(undefined8 *)(lVar17 + 8 + uVar27 * 0x18);
        *puVar24 = *(undefined8 *)(lVar17 + uVar27 * 0x18);
        puVar24 = puVar24 + 3;
        puVar9 = puVar9 + 2;
        iVar33 = iVar33 + -1;
      } while (iVar33 != 0);
    }
    *(undefined2 *)(puVar13 + (long)iVar29 * 3 + 1) = 0xffff;
    if (-1 < iVar7) {
      (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,uVar22,iVar7 << 2);
    }
    if (-1 < iVar16) {
      (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,lVar36,iVar16 << 2);
    }
    iVar26 = iVar26 + -1;
    if (0 < iVar26) {
      piVar23 = piVar11;
      do {
        uVar6 = *(ushort *)((long)piVar23 + 10);
        if (*(ushort *)(piVar23 + 8) < uVar6) {
          lVar36 = 0x28;
          do {
            if ((((*(int *)((long)piVar23 + lVar36 + -0xc) - *piVar23 |
                  piVar23[1] - *(int *)((long)piVar23 + lVar36 + -0x10)) & 0x80008000U) == 0) &&
               ((*(byte *)((long)piVar23 + lVar36) & 1) == 0)) {
              uVar8 = *(uint *)(param_4 + 1);
              if (uVar8 == (*(uint *)((long)param_4 + 0xc) & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,param_4,0x10);
                uVar8 = *(uint *)(param_4 + 1);
              }
              *(uint *)(param_4 + 1) = uVar8 + 1;
              lVar17 = *param_4;
              *(undefined8 *)(lVar17 + (long)(int)uVar8 * 0x10) = *(undefined8 *)(piVar23 + 4);
              *(undefined8 *)(lVar17 + 8 + (long)(int)uVar8 * 0x10) =
                   *(undefined8 *)((long)piVar23 + lVar36);
            }
            lVar17 = lVar36 + 0x10;
            lVar36 = lVar36 + 0x18;
          } while (*(ushort *)((long)piVar23 + lVar17) < uVar6);
        }
        piVar23 = piVar23 + 6;
        iVar26 = iVar26 + -1;
      } while (0 < iVar26);
    }
    FUN_100870a00(param_1,piVar11,lVar34,puVar13,iVar29,0,param_4);
    if (-1 < (int)uVar19) {
      (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,puVar13,(uVar19 & 0x3fffffff) * 0x18);
    }
    if (-1 < (int)uVar18) {
      (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,piVar11,(uVar18 & 0x3fffffff) * 0x18);
    }
    local_80 = 0;
    if (-1 < local_7c) {
      (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_88,local_7c << 3);
    }
    local_88 = 0;
    local_7c = 0x80000000;
    if (-1 < iVar15) {
      (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_78,iVar15 << 2);
    }
    local_78 = (ushort *)0x0;
    if (-1 < local_108) {
      (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_70,local_108 << 2);
    }
    local_70 = (ushort *)0x0;
    if (-1 < local_104) {
      (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_68,local_104 << 2);
    }
    local_68 = (ushort *)0x0;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

