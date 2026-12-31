// hkp3AxisSweep::updateAabb(hkpBroadPhaseHandle*, hkAabbUint32 const&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Linux 0x11e0a90

/* hkp3AxisSweep::updateAabb(hkpBroadPhaseHandle*, hkAabbUint32 const&,
   hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&, hkArray<hkpBroadPhaseHandlePair,
   hkContainerHeapAllocator>&) */

void __thiscall
hkp3AxisSweep::updateAabb
          (hkp3AxisSweep *this,hkpBroadPhaseHandle *param_1,hkAabbUint32 *param_2,hkArray *param_3,
          hkArray *param_4)

{
  hkpBpNode *phVar1;
  short *psVar2;
  hkpBpNode *phVar3;
  ulong uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  long lVar10;
  undefined1 auVar11 [12];
  undefined1 auVar12 [12];
  undefined1 auVar13 [12];
  undefined1 auVar14 [12];
  undefined1 auVar15 [12];
  undefined1 auVar16 [12];
  undefined1 auVar17 [12];
  undefined1 auVar18 [12];
  undefined1 auVar19 [12];
  undefined1 auVar20 [12];
  undefined1 auVar21 [12];
  undefined1 auVar22 [12];
  undefined1 auVar23 [12];
  undefined1 auVar24 [12];
  undefined1 auVar25 [12];
  undefined1 auVar26 [12];
  undefined1 auVar27 [14];
  undefined1 auVar28 [14];
  undefined1 auVar29 [14];
  undefined1 auVar30 [14];
  undefined1 auVar31 [14];
  undefined1 auVar32 [14];
  undefined1 auVar33 [14];
  undefined1 auVar34 [14];
  undefined1 auVar35 [14];
  undefined1 auVar36 [14];
  undefined1 auVar37 [14];
  undefined1 auVar38 [14];
  undefined1 auVar39 [14];
  undefined1 auVar40 [14];
  undefined1 auVar41 [14];
  undefined1 auVar42 [14];
  undefined1 auVar43 [14];
  undefined1 auVar44 [14];
  undefined1 auVar45 [14];
  undefined1 auVar46 [14];
  undefined1 auVar47 [14];
  undefined1 auVar48 [14];
  undefined1 auVar49 [14];
  undefined1 auVar50 [14];
  undefined1 auVar51 [14];
  undefined1 auVar52 [14];
  undefined1 auVar53 [14];
  undefined1 auVar54 [14];
  undefined1 auVar55 [14];
  undefined1 auVar56 [14];
  undefined1 auVar57 [14];
  undefined1 auVar58 [14];
  undefined1 auVar59 [14];
  undefined1 auVar60 [14];
  undefined1 auVar61 [14];
  undefined1 auVar62 [14];
  undefined1 auVar63 [14];
  undefined1 auVar64 [14];
  undefined1 auVar65 [14];
  undefined1 auVar66 [14];
  undefined1 auVar67 [14];
  undefined1 auVar68 [14];
  undefined1 auVar69 [14];
  undefined1 auVar70 [14];
  undefined1 auVar71 [14];
  undefined1 auVar72 [14];
  undefined1 auVar73 [14];
  undefined1 auVar74 [14];
  int iVar75;
  uint uVar76;
  ushort *puVar77;
  ulong uVar78;
  ushort uVar79;
  ushort *puVar80;
  ushort *puVar81;
  ushort uVar82;
  ushort uVar83;
  ushort uVar92;
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  undefined1 auVar88 [16];
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar93 [12];
  undefined1 auVar94 [12];
  undefined1 auVar95 [12];
  undefined1 auVar96 [12];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [12];
  undefined1 auVar102 [12];
  undefined1 auVar103 [12];
  undefined1 auVar104 [12];
  ushort uVar105;
  
  uVar6 = *(uint *)param_1;
  lVar10 = *(long *)(this + 0xb0);
  uVar7 = *(uint *)param_2;
  phVar1 = (hkpBpNode *)(lVar10 + (ulong)uVar6 * 0x18);
  uVar8 = *(uint *)(param_2 + 0x10);
  uVar79 = *(ushort *)(phVar1 + 8);
  puVar77 = (ushort *)(*(long *)(this + 0xc0) + (ulong)uVar79 * 4);
  uVar76 = (uint)puVar77[-2];
  puVar80 = puVar77;
  if (uVar7 < puVar77[-2]) {
    do {
      *(undefined4 *)puVar80 = *(undefined4 *)(puVar80 + -2);
      puVar77 = puVar80 + -2;
      phVar3 = (hkpBpNode *)(lVar10 + (ulong)puVar80[-1] * 0x18);
      if ((uVar76 & 1) == 0) {
        *(ushort *)(phVar3 + 8) = uVar79;
      }
      else {
        uVar78 = *(ulong *)phVar1;
        *(ushort *)(phVar3 + 10) = uVar79;
        uVar4 = *(ulong *)phVar3;
        uVar82 = (ushort)(uVar78 >> 0x30);
        auVar31._8_4_ = 0;
        auVar31._0_8_ = uVar78;
        auVar31._12_2_ = uVar82;
        auVar53._8_2_ = (short)(uVar78 >> 0x20);
        auVar53._0_8_ = uVar78;
        auVar53._10_4_ = auVar31._10_4_;
        auVar11._2_10_ = (unkuint10)auVar53._8_6_ << 0x10;
        auVar11._0_2_ = (short)(uVar78 >> 0x10);
        uVar83 = (ushort)(uVar4 >> 0x30);
        auVar32._8_4_ = 0;
        auVar32._0_8_ = uVar4;
        auVar32._12_2_ = uVar83;
        auVar54._8_2_ = (short)(uVar4 >> 0x20);
        auVar54._0_8_ = uVar4;
        auVar54._10_4_ = auVar32._10_4_;
        auVar12._2_10_ = (unkuint10)auVar54._8_6_ << 0x10;
        auVar12._0_2_ = (short)(uVar4 >> 0x10);
        auVar84._0_4_ = -(uint)((int)(auVar53._8_4_ - (uint)(ushort)uVar4) < 0);
        auVar84._4_4_ = -(uint)((int)((uint)uVar82 - auVar12._0_4_) < 0);
        auVar84._8_4_ = -(uint)((int)(auVar54._8_4_ - (uint)(ushort)uVar78) < 0);
        auVar84._12_4_ = -(uint)((int)((uint)uVar83 - auVar11._0_4_) < 0);
        iVar75 = movmskps(uVar76 & 1,auVar84);
        if (iVar75 == 0) {
          beginOverlapCheckMarker(*(hkpBpMarker **)(this + 0xf8),phVar1,uVar6,phVar3,param_3);
        }
      }
      uVar79 = uVar79 - 1;
      puVar81 = puVar80 + -4;
      uVar76 = (uint)*puVar81;
      puVar80 = puVar77;
    } while (uVar7 < *puVar81);
  }
  if ((uVar7 == uVar76) && (uVar82 = puVar77[-1], uVar6 < uVar82)) {
    do {
      *(undefined4 *)puVar77 = *(undefined4 *)(puVar77 + -2);
      puVar77 = puVar77 + -2;
      *(ushort *)(lVar10 + 8 + (ulong)uVar82 * 0x18) = uVar79;
      uVar79 = uVar79 - 1;
      if (uVar7 != puVar77[-2]) break;
      uVar82 = puVar77[-1];
    } while (uVar6 < uVar82);
  }
  *puVar77 = (ushort)uVar7;
  uVar82 = (ushort)uVar6;
  puVar77[1] = uVar82;
  *(ushort *)(phVar1 + 8) = uVar79;
  uVar79 = *(ushort *)(phVar1 + 10);
  puVar77 = (ushort *)(*(long *)(this + 0xc0) + (ulong)uVar79 * 4);
  puVar80 = puVar77;
  while( true ) {
    puVar81 = puVar80 + 2;
    uVar83 = *puVar81;
    uVar76 = (uint)uVar83;
    if (uVar8 <= uVar76) break;
    uVar79 = uVar79 + 1;
    *(undefined4 *)puVar77 = *(undefined4 *)(puVar77 + 2);
    puVar77 = puVar77 + 2;
    phVar3 = (hkpBpNode *)(lVar10 + (ulong)puVar80[3] * 0x18);
    puVar80 = puVar81;
    if ((uVar83 & 1) == 0) {
      uVar78 = *(ulong *)phVar1;
      uVar4 = *(ulong *)phVar3;
      uVar83 = (ushort)(uVar78 >> 0x30);
      auVar33._8_4_ = 0;
      auVar33._0_8_ = uVar78;
      auVar33._12_2_ = uVar83;
      auVar55._8_2_ = (short)(uVar78 >> 0x20);
      auVar55._0_8_ = uVar78;
      auVar55._10_4_ = auVar33._10_4_;
      auVar13._2_10_ = (unkuint10)auVar55._8_6_ << 0x10;
      auVar13._0_2_ = (short)(uVar78 >> 0x10);
      *(short *)(phVar3 + 8) = *(short *)(phVar3 + 8) + -1;
      uVar92 = (ushort)(uVar4 >> 0x30);
      auVar34._8_4_ = 0;
      auVar34._0_8_ = uVar4;
      auVar34._12_2_ = uVar92;
      auVar56._8_2_ = (short)(uVar4 >> 0x20);
      auVar56._0_8_ = uVar4;
      auVar56._10_4_ = auVar34._10_4_;
      auVar14._2_10_ = (unkuint10)auVar56._8_6_ << 0x10;
      auVar14._0_2_ = (short)(uVar4 >> 0x10);
      auVar85._0_4_ = -(uint)((int)(auVar55._8_4_ - (uint)(ushort)uVar4) < 0);
      auVar85._4_4_ = -(uint)((int)((uint)uVar83 - auVar14._0_4_) < 0);
      auVar85._8_4_ = -(uint)((int)(auVar56._8_4_ - (uint)(ushort)uVar78) < 0);
      auVar85._12_4_ = -(uint)((int)((uint)uVar92 - auVar13._0_4_) < 0);
      iVar75 = movmskps(uVar76 & 1,auVar85);
      if (iVar75 == 0) {
        beginOverlapCheckMarker(*(hkpBpMarker **)(this + 0xf8),phVar1,uVar6,phVar3,param_3);
      }
    }
    else {
      *(short *)(phVar3 + 10) = *(short *)(phVar3 + 10) + -1;
    }
  }
  puVar81 = puVar77;
  puVar80 = puVar77;
  if (uVar8 == uVar76) {
    uVar83 = puVar77[3];
    uVar78 = (ulong)uVar83;
    if ((uVar83 < uVar6) && (uVar83 != 0)) {
      while( true ) {
        uVar79 = uVar79 + 1;
        *(undefined4 *)puVar81 = *(undefined4 *)(puVar81 + 2);
        puVar81 = puVar81 + 2;
        psVar2 = (short *)(lVar10 + 10 + uVar78 * 0x18);
        *psVar2 = *psVar2 + -1;
        puVar80 = puVar81;
        if (uVar8 != *(ushort *)((long)puVar77 + (long)puVar81 + (4 - (long)puVar77))) break;
        uVar76 = (uint)*(ushort *)((long)puVar77 + (long)puVar81 + (6 - (long)puVar77));
        uVar78 = (ulong)uVar76;
        if ((uVar6 <= uVar76) || (uVar76 == 0)) break;
      }
    }
  }
  while( true ) {
    puVar77 = puVar80 + -2;
    uVar83 = *puVar77;
    uVar76 = (uint)uVar83;
    if (uVar76 <= uVar8) break;
    uVar79 = uVar79 - 1;
    *(undefined4 *)puVar81 = *(undefined4 *)(puVar81 + -2);
    puVar81 = puVar81 + -2;
    phVar3 = (hkpBpNode *)(lVar10 + (ulong)puVar80[-1] * 0x18);
    puVar80 = puVar77;
    if ((uVar83 & 1) == 0) {
      uVar78 = *(ulong *)phVar1;
      uVar4 = *(ulong *)phVar3;
      uVar83 = (ushort)(uVar78 >> 0x30);
      auVar35._8_4_ = 0;
      auVar35._0_8_ = uVar78;
      auVar35._12_2_ = uVar83;
      auVar57._8_2_ = (short)(uVar78 >> 0x20);
      auVar57._0_8_ = uVar78;
      auVar57._10_4_ = auVar35._10_4_;
      auVar15._2_10_ = (unkuint10)auVar57._8_6_ << 0x10;
      auVar15._0_2_ = (short)(uVar78 >> 0x10);
      *(short *)(phVar3 + 8) = *(short *)(phVar3 + 8) + 1;
      uVar92 = (ushort)(uVar4 >> 0x30);
      auVar36._8_4_ = 0;
      auVar36._0_8_ = uVar4;
      auVar36._12_2_ = uVar92;
      auVar58._8_2_ = (short)(uVar4 >> 0x20);
      auVar58._0_8_ = uVar4;
      auVar58._10_4_ = auVar36._10_4_;
      auVar16._2_10_ = (unkuint10)auVar58._8_6_ << 0x10;
      auVar16._0_2_ = (short)(uVar4 >> 0x10);
      auVar86._0_4_ = -(uint)((int)(auVar57._8_4_ - (uint)(ushort)uVar4) < 0);
      auVar86._4_4_ = -(uint)((int)((uint)uVar83 - auVar16._0_4_) < 0);
      auVar86._8_4_ = -(uint)((int)(auVar58._8_4_ - (uint)(ushort)uVar78) < 0);
      auVar86._12_4_ = -(uint)((int)((uint)uVar92 - auVar15._0_4_) < 0);
      iVar75 = movmskps(uVar76 & 1,auVar86);
      if (iVar75 == 0) {
        endOverlapCheckMarker(*(hkpBpMarker **)(this + 0xf8),phVar1,uVar6,phVar3,param_4);
      }
    }
    else {
      *(short *)(phVar3 + 10) = *(short *)(phVar3 + 10) + 1;
    }
  }
  puVar77 = puVar81;
  if (uVar8 == uVar76) {
    uVar83 = puVar81[-1];
    while (uVar6 < uVar83) {
      uVar79 = uVar79 - 1;
      *(undefined4 *)puVar77 = *(undefined4 *)(puVar77 + -2);
      puVar77 = puVar77 + -2;
      psVar2 = (short *)(lVar10 + 10 + (ulong)uVar83 * 0x18);
      *psVar2 = *psVar2 + 1;
      if (uVar8 != *(ushort *)((long)puVar81 + (long)puVar77 + (-4 - (long)puVar81))) break;
      uVar83 = *(ushort *)((long)puVar81 + (long)puVar77 + (-2 - (long)puVar81));
    }
  }
  *(ushort *)(phVar1 + 10) = uVar79;
  *puVar77 = (ushort)uVar8;
  puVar77[1] = uVar82;
  uVar79 = *(ushort *)(phVar1 + 8);
  puVar77 = (ushort *)(*(long *)(this + 0xc0) + (ulong)uVar79 * 4);
  puVar80 = puVar77;
  while( true ) {
    puVar81 = puVar80 + 2;
    uVar83 = *puVar81;
    if (uVar7 <= uVar83) break;
    uVar79 = uVar79 + 1;
    phVar3 = (hkpBpNode *)(lVar10 + (ulong)puVar80[3] * 0x18);
    uVar9 = *(undefined4 *)(puVar77 + 2);
    *(undefined4 *)puVar77 = uVar9;
    puVar77 = puVar77 + 2;
    puVar80 = puVar81;
    if ((uVar83 & 1) == 0) {
      *(short *)(phVar3 + 8) = *(short *)(phVar3 + 8) + -1;
    }
    else {
      uVar78 = *(ulong *)phVar1;
      uVar4 = *(ulong *)phVar3;
      uVar83 = (ushort)(uVar78 >> 0x30);
      auVar28._8_4_ = 0;
      auVar28._0_8_ = uVar78;
      auVar28._12_2_ = uVar83;
      auVar30._8_2_ = (short)(uVar78 >> 0x20);
      auVar30._0_8_ = uVar78;
      auVar30._10_4_ = auVar28._10_4_;
      auVar17._2_10_ = (unkuint10)auVar30._8_6_ << 0x10;
      auVar17._0_2_ = (short)(uVar78 >> 0x10);
      *(short *)(phVar3 + 10) = *(short *)(phVar3 + 10) + -1;
      uVar92 = (ushort)(uVar4 >> 0x30);
      auVar27._8_4_ = 0;
      auVar27._0_8_ = uVar4;
      auVar27._12_2_ = uVar92;
      auVar29._8_2_ = (short)(uVar4 >> 0x20);
      auVar29._0_8_ = uVar4;
      auVar29._10_4_ = auVar27._10_4_;
      auVar18._2_10_ = (unkuint10)auVar29._8_6_ << 0x10;
      auVar18._0_2_ = (short)(uVar4 >> 0x10);
      auVar87._0_4_ = -(uint)((int)(auVar30._8_4_ - (uint)(ushort)uVar4) < 0);
      auVar87._4_4_ = -(uint)((int)((uint)uVar83 - auVar18._0_4_) < 0);
      auVar87._8_4_ = -(uint)((int)(auVar29._8_4_ - (uint)(ushort)uVar78) < 0);
      auVar87._12_4_ = -(uint)((int)((uint)uVar92 - auVar17._0_4_) < 0);
      iVar75 = movmskps(uVar9,auVar87);
      if (iVar75 == 0) {
        endOverlapCheckMarker(*(hkpBpMarker **)(this + 0xf8),phVar1,uVar6,phVar3,param_4);
      }
    }
  }
  puVar80 = puVar77;
  if (uVar7 == uVar83) {
    uVar83 = puVar77[3];
    while (uVar83 < uVar6) {
      uVar79 = uVar79 + 1;
      *(undefined4 *)puVar80 = *(undefined4 *)(puVar80 + 2);
      puVar80 = puVar80 + 2;
      psVar2 = (short *)(lVar10 + 8 + (ulong)uVar83 * 0x18);
      *psVar2 = *psVar2 + -1;
      if (uVar7 != *(ushort *)((long)puVar77 + (long)puVar80 + (4 - (long)puVar77))) break;
      uVar83 = *(ushort *)((long)puVar77 + (long)puVar80 + (6 - (long)puVar77));
    }
  }
  *(ushort *)(phVar1 + 8) = uVar79;
  puVar80[1] = uVar82;
  *puVar80 = (ushort)uVar7;
  uVar7 = *(uint *)(param_2 + 4);
  uVar8 = *(uint *)(param_2 + 0x14);
  uVar79 = *(ushort *)phVar1;
  puVar77 = (ushort *)(*(long *)(this + 0xd0) + (ulong)uVar79 * 4);
  uVar83 = puVar77[-2];
  puVar80 = puVar77;
  if (uVar7 < uVar83) {
    do {
      *(undefined4 *)puVar80 = *(undefined4 *)(puVar80 + -2);
      puVar77 = puVar80 + -2;
      phVar3 = (hkpBpNode *)(lVar10 + (ulong)puVar80[-1] * 0x18);
      if ((uVar83 & 1) == 0) {
        *(ushort *)phVar3 = uVar79;
      }
      else {
        uVar5 = *(undefined8 *)(phVar1 + 2);
        uVar78 = *(ulong *)(phVar1 + 4);
        uVar4 = *(ulong *)(phVar3 + 4);
        uVar92 = (ushort)(uVar78 >> 0x30);
        auVar37._8_4_ = 0;
        auVar37._0_8_ = uVar78;
        auVar37._12_2_ = uVar92;
        auVar59._8_2_ = (short)(uVar78 >> 0x20);
        auVar59._0_8_ = uVar78;
        auVar59._10_4_ = auVar37._10_4_;
        auVar19._2_10_ = (unkuint10)auVar59._8_6_ << 0x10;
        auVar19._0_2_ = (short)(uVar78 >> 0x10);
        *(ushort *)(phVar3 + 4) = uVar79;
        uVar105 = (ushort)(uVar4 >> 0x30);
        auVar38._8_4_ = 0;
        auVar38._0_8_ = uVar4;
        auVar38._12_2_ = uVar105;
        auVar60._8_2_ = (short)(uVar4 >> 0x20);
        auVar60._0_8_ = uVar4;
        auVar60._10_4_ = auVar38._10_4_;
        auVar20._2_10_ = (unkuint10)auVar60._8_6_ << 0x10;
        auVar20._0_2_ = (short)(uVar4 >> 0x10);
        auVar97._0_4_ =
             -(uint)((int)((uint)uVar92 - (uint)(ushort)((ulong)*(undefined8 *)(phVar3 + 2) >> 0x30)
                          ) < 0);
        auVar97._4_4_ =
             -(uint)((int)(auVar19._0_4_ - (uint)(ushort)*(undefined8 *)(phVar3 + 2)) < 0);
        auVar97._8_4_ = -(uint)((int)((uint)uVar105 - (uint)(ushort)((ulong)uVar5 >> 0x30)) < 0);
        auVar97._12_4_ = -(uint)((int)(auVar20._0_4_ - (uint)(ushort)uVar5) < 0);
        iVar75 = movmskps(uVar83 & 1,auVar97);
        if (iVar75 == 0) {
          beginOverlap(phVar1,phVar3,param_3);
        }
      }
      uVar79 = uVar79 - 1;
      uVar83 = puVar80[-4];
      puVar80 = puVar77;
    } while (uVar7 < uVar83);
  }
  if ((uVar7 == uVar83) && (uVar83 = puVar77[-1], uVar6 < uVar83)) {
    do {
      *(undefined4 *)puVar77 = *(undefined4 *)(puVar77 + -2);
      puVar77 = puVar77 + -2;
      *(ushort *)(lVar10 + (ulong)uVar83 * 0x18) = uVar79;
      uVar79 = uVar79 - 1;
      if (uVar7 != puVar77[-2]) break;
      uVar83 = puVar77[-1];
    } while (uVar6 < uVar83);
  }
  *puVar77 = (ushort)uVar7;
  puVar77[1] = uVar82;
  *(ushort *)phVar1 = uVar79;
  uVar79 = *(ushort *)(phVar1 + 4);
  puVar77 = (ushort *)(*(long *)(this + 0xd0) + (ulong)uVar79 * 4);
  puVar80 = puVar77;
  while( true ) {
    puVar81 = puVar80 + 2;
    uVar83 = *puVar81;
    uVar76 = (uint)uVar83;
    if (uVar8 <= uVar76) break;
    uVar79 = uVar79 + 1;
    *(undefined4 *)puVar77 = *(undefined4 *)(puVar77 + 2);
    puVar77 = puVar77 + 2;
    phVar3 = (hkpBpNode *)(lVar10 + (ulong)puVar80[3] * 0x18);
    puVar80 = puVar81;
    if ((uVar83 & 1) == 0) {
      uVar5 = *(undefined8 *)(phVar1 + 2);
      uVar78 = *(ulong *)(phVar1 + 4);
      uVar4 = *(ulong *)(phVar3 + 4);
      uVar83 = (ushort)(uVar78 >> 0x30);
      auVar39._8_4_ = 0;
      auVar39._0_8_ = uVar78;
      auVar39._12_2_ = uVar83;
      auVar61._8_2_ = (short)(uVar78 >> 0x20);
      auVar61._0_8_ = uVar78;
      auVar61._10_4_ = auVar39._10_4_;
      auVar21._2_10_ = (unkuint10)auVar61._8_6_ << 0x10;
      auVar21._0_2_ = (short)(uVar78 >> 0x10);
      *(short *)phVar3 = *(short *)phVar3 + -1;
      uVar92 = (ushort)(uVar4 >> 0x30);
      auVar40._8_4_ = 0;
      auVar40._0_8_ = uVar4;
      auVar40._12_2_ = uVar92;
      auVar62._8_2_ = (short)(uVar4 >> 0x20);
      auVar62._0_8_ = uVar4;
      auVar62._10_4_ = auVar40._10_4_;
      auVar22._2_10_ = (unkuint10)auVar62._8_6_ << 0x10;
      auVar22._0_2_ = (short)(uVar4 >> 0x10);
      auVar98._0_4_ =
           -(uint)((int)((uint)uVar83 - (uint)(ushort)((ulong)*(undefined8 *)(phVar3 + 2) >> 0x30))
                  < 0);
      auVar98._4_4_ = -(uint)((int)(auVar21._0_4_ - (uint)(ushort)*(undefined8 *)(phVar3 + 2)) < 0);
      auVar98._8_4_ = -(uint)((int)((uint)uVar92 - (uint)(ushort)((ulong)uVar5 >> 0x30)) < 0);
      auVar98._12_4_ = -(uint)((int)(auVar22._0_4_ - (uint)(ushort)uVar5) < 0);
      iVar75 = movmskps(uVar76 & 1,auVar98);
      if (iVar75 == 0) {
        beginOverlap(phVar1,phVar3,param_3);
      }
    }
    else {
      *(short *)(phVar3 + 4) = *(short *)(phVar3 + 4) + -1;
    }
  }
  puVar81 = puVar77;
  puVar80 = puVar77;
  if (uVar8 == uVar76) {
    uVar83 = puVar77[3];
    uVar78 = (ulong)uVar83;
    if ((uVar83 < uVar6) && (uVar83 != 0)) {
      while( true ) {
        uVar79 = uVar79 + 1;
        *(undefined4 *)puVar81 = *(undefined4 *)(puVar81 + 2);
        puVar81 = puVar81 + 2;
        psVar2 = (short *)(lVar10 + 4 + uVar78 * 0x18);
        *psVar2 = *psVar2 + -1;
        puVar80 = puVar81;
        if (uVar8 != *(ushort *)((long)puVar77 + (long)puVar81 + (4 - (long)puVar77))) break;
        uVar76 = (uint)*(ushort *)((long)puVar77 + (long)puVar81 + (6 - (long)puVar77));
        uVar78 = (ulong)uVar76;
        if ((uVar6 <= uVar76) || (uVar76 == 0)) break;
      }
    }
  }
  while( true ) {
    puVar77 = puVar80 + -2;
    uVar83 = *puVar77;
    uVar76 = (uint)uVar83;
    if (uVar76 <= uVar8) break;
    uVar79 = uVar79 - 1;
    *(undefined4 *)puVar81 = *(undefined4 *)(puVar81 + -2);
    puVar81 = puVar81 + -2;
    phVar3 = (hkpBpNode *)(lVar10 + (ulong)puVar80[-1] * 0x18);
    puVar80 = puVar77;
    if ((uVar83 & 1) == 0) {
      uVar5 = *(undefined8 *)(phVar1 + 2);
      uVar78 = *(ulong *)(phVar1 + 4);
      uVar4 = *(ulong *)(phVar3 + 4);
      uVar83 = (ushort)(uVar78 >> 0x30);
      auVar41._8_4_ = 0;
      auVar41._0_8_ = uVar78;
      auVar41._12_2_ = uVar83;
      auVar63._8_2_ = (short)(uVar78 >> 0x20);
      auVar63._0_8_ = uVar78;
      auVar63._10_4_ = auVar41._10_4_;
      auVar23._2_10_ = (unkuint10)auVar63._8_6_ << 0x10;
      auVar23._0_2_ = (short)(uVar78 >> 0x10);
      *(short *)phVar3 = *(short *)phVar3 + 1;
      uVar92 = (ushort)(uVar4 >> 0x30);
      auVar42._8_4_ = 0;
      auVar42._0_8_ = uVar4;
      auVar42._12_2_ = uVar92;
      auVar64._8_2_ = (short)(uVar4 >> 0x20);
      auVar64._0_8_ = uVar4;
      auVar64._10_4_ = auVar42._10_4_;
      auVar24._2_10_ = (unkuint10)auVar64._8_6_ << 0x10;
      auVar24._0_2_ = (short)(uVar4 >> 0x10);
      auVar99._0_4_ =
           -(uint)((int)((uint)uVar83 - (uint)(ushort)((ulong)*(undefined8 *)(phVar3 + 2) >> 0x30))
                  < 0);
      auVar99._4_4_ = -(uint)((int)(auVar23._0_4_ - (uint)(ushort)*(undefined8 *)(phVar3 + 2)) < 0);
      auVar99._8_4_ = -(uint)((int)((uint)uVar92 - (uint)(ushort)((ulong)uVar5 >> 0x30)) < 0);
      auVar99._12_4_ = -(uint)((int)(auVar24._0_4_ - (uint)(ushort)uVar5) < 0);
      iVar75 = movmskps(uVar76 & 1,auVar99);
      if (iVar75 == 0) {
        endOverlap(phVar1,phVar3,param_4);
      }
    }
    else {
      *(short *)(phVar3 + 4) = *(short *)(phVar3 + 4) + 1;
    }
  }
  puVar77 = puVar81;
  if (uVar8 == uVar76) {
    uVar83 = puVar81[-1];
    while (uVar6 < uVar83) {
      uVar79 = uVar79 - 1;
      *(undefined4 *)puVar77 = *(undefined4 *)(puVar77 + -2);
      puVar77 = puVar77 + -2;
      psVar2 = (short *)(lVar10 + 4 + (ulong)uVar83 * 0x18);
      *psVar2 = *psVar2 + 1;
      if (uVar8 != *(ushort *)((long)puVar81 + (long)puVar77 + (-4 - (long)puVar81))) break;
      uVar83 = *(ushort *)((long)puVar81 + (long)puVar77 + (-2 - (long)puVar81));
    }
  }
  *(ushort *)(phVar1 + 4) = uVar79;
  *puVar77 = (ushort)uVar8;
  puVar77[1] = uVar82;
  uVar79 = *(ushort *)phVar1;
  puVar77 = (ushort *)(*(long *)(this + 0xd0) + (ulong)uVar79 * 4);
  puVar80 = puVar77;
  while( true ) {
    puVar81 = puVar80 + 2;
    uVar83 = *puVar81;
    if (uVar7 <= uVar83) break;
    uVar79 = uVar79 + 1;
    phVar3 = (hkpBpNode *)(lVar10 + (ulong)puVar80[3] * 0x18);
    uVar9 = *(undefined4 *)(puVar77 + 2);
    *(undefined4 *)puVar77 = uVar9;
    puVar77 = puVar77 + 2;
    puVar80 = puVar81;
    if ((uVar83 & 1) == 0) {
      *(short *)phVar3 = *(short *)phVar3 + -1;
    }
    else {
      uVar5 = *(undefined8 *)(phVar1 + 2);
      uVar78 = *(ulong *)(phVar1 + 4);
      uVar4 = *(ulong *)(phVar3 + 4);
      uVar83 = (ushort)(uVar78 >> 0x30);
      auVar43._8_4_ = 0;
      auVar43._0_8_ = uVar78;
      auVar43._12_2_ = uVar83;
      auVar65._8_2_ = (short)(uVar78 >> 0x20);
      auVar65._0_8_ = uVar78;
      auVar65._10_4_ = auVar43._10_4_;
      auVar25._2_10_ = (unkuint10)auVar65._8_6_ << 0x10;
      auVar25._0_2_ = (short)(uVar78 >> 0x10);
      *(short *)(phVar3 + 4) = *(short *)(phVar3 + 4) + -1;
      uVar92 = (ushort)(uVar4 >> 0x30);
      auVar44._8_4_ = 0;
      auVar44._0_8_ = uVar4;
      auVar44._12_2_ = uVar92;
      auVar66._8_2_ = (short)(uVar4 >> 0x20);
      auVar66._0_8_ = uVar4;
      auVar66._10_4_ = auVar44._10_4_;
      auVar26._2_10_ = (unkuint10)auVar66._8_6_ << 0x10;
      auVar26._0_2_ = (short)(uVar4 >> 0x10);
      auVar100._0_4_ =
           -(uint)((int)((uint)uVar83 - (uint)(ushort)((ulong)*(undefined8 *)(phVar3 + 2) >> 0x30))
                  < 0);
      auVar100._4_4_ = -(uint)((int)(auVar25._0_4_ - (uint)(ushort)*(undefined8 *)(phVar3 + 2)) < 0)
      ;
      auVar100._8_4_ = -(uint)((int)((uint)uVar92 - (uint)(ushort)((ulong)uVar5 >> 0x30)) < 0);
      auVar100._12_4_ = -(uint)((int)(auVar26._0_4_ - (uint)(ushort)uVar5) < 0);
      iVar75 = movmskps(uVar9,auVar100);
      if (iVar75 == 0) {
        endOverlap(phVar1,phVar3,param_4);
      }
    }
  }
  puVar80 = puVar77;
  if (uVar7 == uVar83) {
    uVar83 = puVar77[3];
    while (uVar83 < uVar6) {
      uVar79 = uVar79 + 1;
      *(undefined4 *)puVar80 = *(undefined4 *)(puVar80 + 2);
      puVar80 = puVar80 + 2;
      psVar2 = (short *)(lVar10 + (ulong)uVar83 * 0x18);
      *psVar2 = *psVar2 + -1;
      if (uVar7 != *(ushort *)((long)puVar77 + (long)puVar80 + (4 - (long)puVar77))) break;
      uVar83 = *(ushort *)((long)puVar77 + (long)puVar80 + (6 - (long)puVar77));
    }
  }
  *(ushort *)phVar1 = uVar79;
  puVar80[1] = uVar82;
  *puVar80 = (ushort)uVar7;
  uVar7 = *(uint *)(param_2 + 8);
  uVar8 = *(uint *)(param_2 + 0x18);
  uVar79 = *(ushort *)(phVar1 + 2);
  puVar77 = (ushort *)(*(long *)(this + 0xe0) + (ulong)uVar79 * 4);
  uVar83 = puVar77[-2];
  puVar80 = puVar77;
  if (uVar7 < uVar83) {
    do {
      *(undefined4 *)puVar80 = *(undefined4 *)(puVar80 + -2);
      puVar77 = puVar80 + -2;
      phVar3 = (hkpBpNode *)(lVar10 + (ulong)puVar80[-1] * 0x18);
      if ((uVar83 & 1) == 0) {
        *(ushort *)(phVar3 + 2) = uVar79;
      }
      else {
        auVar84 = *(undefined1 (*) [16])phVar1;
        auVar97 = *(undefined1 (*) [16])phVar3;
        *(ushort *)(phVar3 + 6) = uVar79;
        auVar101._0_8_ = auVar84._4_8_;
        auVar101._8_4_ = auVar84._8_4_;
        auVar45._10_2_ = 0;
        auVar45._0_10_ = auVar101._0_10_;
        auVar45._12_2_ = auVar84._10_2_;
        auVar67._8_2_ = auVar84._8_2_;
        auVar67._0_8_ = auVar101._0_8_;
        auVar67._10_4_ = auVar45._10_4_;
        auVar93._0_8_ = auVar97._4_8_;
        auVar93._8_4_ = auVar97._8_4_;
        auVar46._10_2_ = 0;
        auVar46._0_10_ = auVar93._0_10_;
        auVar46._12_2_ = auVar97._10_2_;
        auVar68._8_2_ = auVar97._8_2_;
        auVar68._0_8_ = auVar93._0_8_;
        auVar68._10_4_ = auVar46._10_4_;
        auVar88._0_4_ = -(uint)((int)((uint)auVar84._4_2_ - (uint)auVar97._0_2_) < 0);
        auVar88._4_4_ = -(uint)((int)((uint)auVar84._10_2_ - auVar68._8_4_) < 0);
        auVar88._8_4_ = -(uint)((int)((uint)auVar97._4_2_ - (uint)auVar84._0_2_) < 0);
        auVar88._12_4_ = -(uint)((int)((uint)auVar97._10_2_ - auVar67._8_4_) < 0);
        iVar75 = movmskps(uVar83 & 1,auVar88);
        if (iVar75 == 0) {
          beginOverlap(phVar1,phVar3,param_3);
        }
      }
      uVar79 = uVar79 - 1;
      uVar83 = puVar80[-4];
      puVar80 = puVar77;
    } while (uVar7 < uVar83);
  }
  if ((uVar7 == uVar83) && (uVar83 = puVar77[-1], uVar6 < uVar83)) {
    do {
      *(undefined4 *)puVar77 = *(undefined4 *)(puVar77 + -2);
      puVar77 = puVar77 + -2;
      *(ushort *)(lVar10 + 2 + (ulong)uVar83 * 0x18) = uVar79;
      uVar79 = uVar79 - 1;
      if (uVar7 != puVar77[-2]) break;
      uVar83 = puVar77[-1];
    } while (uVar6 < uVar83);
  }
  puVar77[1] = uVar82;
  *puVar77 = (ushort)uVar7;
  *(ushort *)(phVar1 + 2) = uVar79;
  uVar79 = *(ushort *)(phVar1 + 6);
  puVar77 = (ushort *)(*(long *)(this + 0xe0) + (ulong)uVar79 * 4);
  puVar80 = puVar77;
  while( true ) {
    puVar81 = puVar80 + 2;
    uVar83 = *puVar81;
    uVar76 = (uint)uVar83;
    if (uVar8 <= uVar76) break;
    uVar79 = uVar79 + 1;
    *(undefined4 *)puVar77 = *(undefined4 *)(puVar77 + 2);
    puVar77 = puVar77 + 2;
    phVar3 = (hkpBpNode *)(lVar10 + (ulong)puVar80[3] * 0x18);
    puVar80 = puVar81;
    if ((uVar83 & 1) == 0) {
      auVar84 = *(undefined1 (*) [16])phVar1;
      auVar97 = *(undefined1 (*) [16])phVar3;
      auVar102._0_8_ = auVar84._4_8_;
      auVar102._8_4_ = auVar84._8_4_;
      auVar47._10_2_ = 0;
      auVar47._0_10_ = auVar102._0_10_;
      auVar47._12_2_ = auVar84._10_2_;
      auVar69._8_2_ = auVar84._8_2_;
      auVar69._0_8_ = auVar102._0_8_;
      auVar69._10_4_ = auVar47._10_4_;
      auVar94._0_8_ = auVar97._4_8_;
      auVar94._8_4_ = auVar97._8_4_;
      auVar48._10_2_ = 0;
      auVar48._0_10_ = auVar94._0_10_;
      auVar48._12_2_ = auVar97._10_2_;
      auVar70._8_2_ = auVar97._8_2_;
      auVar70._0_8_ = auVar94._0_8_;
      auVar70._10_4_ = auVar48._10_4_;
      *(short *)(phVar3 + 2) = *(short *)(phVar3 + 2) + -1;
      auVar89._0_4_ = -(uint)((int)((uint)auVar84._4_2_ - (uint)auVar97._0_2_) < 0);
      auVar89._4_4_ = -(uint)((int)((uint)auVar84._10_2_ - auVar70._8_4_) < 0);
      auVar89._8_4_ = -(uint)((int)((uint)auVar97._4_2_ - (uint)auVar84._0_2_) < 0);
      auVar89._12_4_ = -(uint)((int)((uint)auVar97._10_2_ - auVar69._8_4_) < 0);
      iVar75 = movmskps(uVar76 & 1,auVar89);
      if (iVar75 == 0) {
        beginOverlap(phVar1,phVar3,param_3);
      }
    }
    else {
      *(short *)(phVar3 + 6) = *(short *)(phVar3 + 6) + -1;
    }
  }
  puVar81 = puVar77;
  puVar80 = puVar77;
  if (uVar8 == uVar76) {
    uVar83 = puVar77[3];
    uVar78 = (ulong)uVar83;
    if ((uVar83 < uVar6) && (uVar83 != 0)) {
      while( true ) {
        uVar79 = uVar79 + 1;
        *(undefined4 *)puVar81 = *(undefined4 *)(puVar81 + 2);
        puVar81 = puVar81 + 2;
        psVar2 = (short *)(lVar10 + 6 + uVar78 * 0x18);
        *psVar2 = *psVar2 + -1;
        puVar80 = puVar81;
        if (uVar8 != *(ushort *)((long)puVar77 + (long)puVar81 + (4 - (long)puVar77))) break;
        uVar76 = (uint)*(ushort *)((long)puVar77 + (long)puVar81 + (6 - (long)puVar77));
        uVar78 = (ulong)uVar76;
        if ((uVar6 <= uVar76) || (uVar76 == 0)) break;
      }
    }
  }
  while( true ) {
    puVar77 = puVar80 + -2;
    uVar83 = *puVar77;
    uVar76 = (uint)uVar83;
    if (uVar76 <= uVar8) break;
    uVar79 = uVar79 - 1;
    *(undefined4 *)puVar81 = *(undefined4 *)(puVar81 + -2);
    puVar81 = puVar81 + -2;
    phVar3 = (hkpBpNode *)(lVar10 + (ulong)puVar80[-1] * 0x18);
    puVar80 = puVar77;
    if ((uVar83 & 1) == 0) {
      auVar84 = *(undefined1 (*) [16])phVar1;
      auVar97 = *(undefined1 (*) [16])phVar3;
      auVar103._0_8_ = auVar84._4_8_;
      auVar103._8_4_ = auVar84._8_4_;
      auVar49._10_2_ = 0;
      auVar49._0_10_ = auVar103._0_10_;
      auVar49._12_2_ = auVar84._10_2_;
      auVar71._8_2_ = auVar84._8_2_;
      auVar71._0_8_ = auVar103._0_8_;
      auVar71._10_4_ = auVar49._10_4_;
      auVar95._0_8_ = auVar97._4_8_;
      auVar95._8_4_ = auVar97._8_4_;
      auVar50._10_2_ = 0;
      auVar50._0_10_ = auVar95._0_10_;
      auVar50._12_2_ = auVar97._10_2_;
      auVar72._8_2_ = auVar97._8_2_;
      auVar72._0_8_ = auVar95._0_8_;
      auVar72._10_4_ = auVar50._10_4_;
      *(short *)(phVar3 + 2) = *(short *)(phVar3 + 2) + 1;
      auVar90._0_4_ = -(uint)((int)((uint)auVar84._4_2_ - (uint)auVar97._0_2_) < 0);
      auVar90._4_4_ = -(uint)((int)((uint)auVar84._10_2_ - auVar72._8_4_) < 0);
      auVar90._8_4_ = -(uint)((int)((uint)auVar97._4_2_ - (uint)auVar84._0_2_) < 0);
      auVar90._12_4_ = -(uint)((int)((uint)auVar97._10_2_ - auVar71._8_4_) < 0);
      iVar75 = movmskps(uVar76 & 1,auVar90);
      if (iVar75 == 0) {
        endOverlap(phVar1,phVar3,param_4);
      }
    }
    else {
      *(short *)(phVar3 + 6) = *(short *)(phVar3 + 6) + 1;
    }
  }
  puVar77 = puVar81;
  if (uVar8 == uVar76) {
    uVar83 = puVar81[-1];
    while (uVar6 < uVar83) {
      uVar79 = uVar79 - 1;
      *(undefined4 *)puVar77 = *(undefined4 *)(puVar77 + -2);
      puVar77 = puVar77 + -2;
      psVar2 = (short *)(lVar10 + 6 + (ulong)uVar83 * 0x18);
      *psVar2 = *psVar2 + 1;
      if (uVar8 != *(ushort *)((long)puVar81 + (long)puVar77 + (-4 - (long)puVar81))) break;
      uVar83 = *(ushort *)((long)puVar81 + (long)puVar77 + (-2 - (long)puVar81));
    }
  }
  *(ushort *)(phVar1 + 6) = uVar79;
  *puVar77 = (ushort)uVar8;
  puVar77[1] = uVar82;
  uVar79 = *(ushort *)(phVar1 + 2);
  puVar77 = (ushort *)(*(long *)(this + 0xe0) + (ulong)uVar79 * 4);
  puVar80 = puVar77;
  while( true ) {
    puVar81 = puVar80 + 2;
    uVar83 = *puVar81;
    if (uVar7 <= uVar83) break;
    uVar79 = uVar79 + 1;
    phVar3 = (hkpBpNode *)(lVar10 + (ulong)puVar80[3] * 0x18);
    *(undefined4 *)puVar77 = *(undefined4 *)(puVar77 + 2);
    puVar77 = puVar77 + 2;
    puVar80 = puVar81;
    if ((uVar83 & 1) == 0) {
      *(short *)(phVar3 + 2) = *(short *)(phVar3 + 2) + -1;
    }
    else {
      auVar84 = *(undefined1 (*) [16])phVar1;
      auVar97 = *(undefined1 (*) [16])phVar3;
      auVar104._0_8_ = auVar84._4_8_;
      auVar104._8_4_ = auVar84._8_4_;
      auVar51._10_2_ = 0;
      auVar51._0_10_ = auVar104._0_10_;
      auVar51._12_2_ = auVar84._10_2_;
      auVar73._8_2_ = auVar84._8_2_;
      auVar73._0_8_ = auVar104._0_8_;
      auVar73._10_4_ = auVar51._10_4_;
      auVar96._0_8_ = auVar97._4_8_;
      auVar96._8_4_ = auVar97._8_4_;
      auVar52._10_2_ = 0;
      auVar52._0_10_ = auVar96._0_10_;
      auVar52._12_2_ = auVar97._10_2_;
      auVar74._8_2_ = auVar97._8_2_;
      auVar74._0_8_ = auVar96._0_8_;
      auVar74._10_4_ = auVar52._10_4_;
      *(short *)(phVar3 + 6) = *(short *)(phVar3 + 6) + -1;
      auVar91._0_4_ = -(uint)((int)((uint)auVar84._4_2_ - (uint)auVar97._0_2_) < 0);
      auVar91._4_4_ = -(uint)((int)((uint)auVar84._10_2_ - auVar74._8_4_) < 0);
      auVar91._8_4_ = -(uint)((int)((uint)auVar97._4_2_ - (uint)auVar84._0_2_) < 0);
      auVar91._12_4_ = -(uint)((int)((uint)auVar97._10_2_ - auVar73._8_4_) < 0);
      iVar75 = movmskps((uint)uVar83,auVar91);
      if (iVar75 == 0) {
        endOverlap(phVar1,phVar3,param_4);
      }
    }
  }
  puVar80 = puVar77;
  if (uVar7 == uVar83) {
    uVar83 = puVar77[3];
    while (uVar83 < uVar6) {
      uVar79 = uVar79 + 1;
      *(undefined4 *)puVar80 = *(undefined4 *)(puVar80 + 2);
      puVar80 = puVar80 + 2;
      psVar2 = (short *)(lVar10 + 2 + (ulong)uVar83 * 0x18);
      *psVar2 = *psVar2 + -1;
      if (uVar7 != *(ushort *)((long)puVar77 + (long)puVar80 + (4 - (long)puVar77))) break;
      uVar83 = *(ushort *)((long)puVar77 + (long)puVar80 + (6 - (long)puVar77));
    }
  }
  *(ushort *)(phVar1 + 2) = uVar79;
  puVar80[1] = uVar82;
  *puVar80 = (ushort)uVar7;
  return;
}

