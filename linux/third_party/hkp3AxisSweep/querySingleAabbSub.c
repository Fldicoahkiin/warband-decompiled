// hkp3AxisSweep::querySingleAabbSub(hkpBroadPhaseHandle*, unsigned int const*, hkp3AxisSweep::hkpBpNode&, hkp3AxisSweep::hkpBpQuerySingleType, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>*, hkArrayBase<hkp3AxisSweep::hkpBpNode const*>*, hkpBroadPhaseCastCollector*) const  Linux 0x11e5250

/* hkp3AxisSweep::querySingleAabbSub(hkpBroadPhaseHandle*, unsigned int const*,
   hkp3AxisSweep::hkpBpNode&, hkp3AxisSweep::hkpBpQuerySingleType, hkArray<hkpBroadPhaseHandlePair,
   hkContainerHeapAllocator>*, hkArrayBase<hkp3AxisSweep::hkpBpNode const*>*,
   hkpBroadPhaseCastCollector*) const */

void __thiscall
hkp3AxisSweep::querySingleAabbSub
          (hkp3AxisSweep *this,undefined8 param_1,uint *param_2,ulong *param_3,int param_5,
          long *param_6,ulong *param_7,long *param_8)

{
  uint *puVar1;
  ulong uVar2;
  ulong uVar3;
  ulong *puVar4;
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  undefined1 auVar9 [12];
  undefined1 auVar10 [12];
  undefined1 auVar11 [12];
  undefined1 auVar12 [12];
  undefined1 auVar13 [14];
  undefined1 auVar14 [14];
  undefined1 auVar15 [14];
  undefined1 auVar16 [14];
  undefined1 auVar17 [14];
  undefined1 auVar18 [14];
  undefined1 auVar19 [14];
  undefined1 auVar20 [14];
  undefined1 auVar21 [14];
  undefined1 auVar22 [14];
  undefined1 auVar23 [14];
  undefined1 auVar24 [14];
  undefined1 auVar25 [14];
  undefined1 auVar26 [14];
  undefined1 auVar27 [14];
  undefined1 auVar28 [14];
  uint uVar29;
  uint *extraout_RDX;
  uint *extraout_RDX_00;
  uint *extraout_RDX_01;
  uint *extraout_RDX_02;
  uint *puVar30;
  uint uVar31;
  ulong *puVar32;
  ushort uVar33;
  ushort uVar38;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  
  puVar4 = *(ulong **)(this + 0xb0);
  puVar1 = param_2 + (long)(*(int *)(this + 0xb8) >> 5) + 1;
  puVar30 = puVar1;
  for (; param_2 < puVar1; param_2 = param_2 + 1) {
    uVar31 = *param_2;
    if (uVar31 != 0) {
      puVar32 = puVar4;
      do {
        if ((uVar31 & 0xf) != 0) {
          if ((uVar31 & 1) != 0) {
            uVar2 = *puVar32;
            uVar3 = *param_3;
            uVar33 = (ushort)(uVar2 >> 0x30);
            auVar13._8_4_ = 0;
            auVar13._0_8_ = uVar2;
            auVar13._12_2_ = uVar33;
            auVar21._8_2_ = (short)(uVar2 >> 0x20);
            auVar21._0_8_ = uVar2;
            auVar21._10_4_ = auVar13._10_4_;
            auVar5._2_10_ = (unkuint10)auVar21._8_6_ << 0x10;
            auVar5._0_2_ = (short)(uVar2 >> 0x10);
            uVar38 = (ushort)(uVar3 >> 0x30);
            auVar14._8_4_ = 0;
            auVar14._0_8_ = uVar3;
            auVar14._12_2_ = uVar38;
            auVar22._8_2_ = (short)(uVar3 >> 0x20);
            auVar22._0_8_ = uVar3;
            auVar22._10_4_ = auVar14._10_4_;
            auVar6._2_10_ = (unkuint10)auVar22._8_6_ << 0x10;
            auVar6._0_2_ = (short)(uVar3 >> 0x10);
            auVar34._0_4_ = -(uint)((int)(auVar21._8_4_ - (uint)(ushort)uVar3) < 0);
            auVar34._4_4_ = -(uint)((int)((uint)uVar33 - auVar6._0_4_) < 0);
            auVar34._8_4_ = -(uint)((int)(auVar22._8_4_ - (uint)(ushort)uVar2) < 0);
            auVar34._12_4_ = -(uint)((int)((uint)uVar38 - auVar5._0_4_) < 0);
            uVar29 = movmskps((int)puVar30,auVar34);
            puVar30 = (uint *)(ulong)uVar29;
            if ((uVar29 == 0) && (uVar2 = puVar32[2], (uVar2 & 1) == 0)) {
              if (param_5 == 0) {
                uVar29 = *(uint *)(param_6 + 1);
                if (uVar29 == (*(uint *)((long)param_6 + 0xc) & 0x3fffffff)) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_6,0x10);
                  uVar29 = *(uint *)(param_6 + 1);
                }
                puVar30 = (uint *)((long)(int)uVar29 * 0x10 + *param_6);
                *(undefined8 *)puVar30 = param_1;
                *(ulong *)(puVar30 + 2) = uVar2;
                *(int *)(param_6 + 1) = (int)param_6[1] + 1;
              }
              else if (param_5 == 1) {
                puVar30 = (uint *)*param_7;
                *(ulong **)(puVar30 + (long)(int)param_7[1] * 2) = puVar32;
                *(int *)(param_7 + 1) = (int)param_7[1] + 1;
              }
              else {
                (**(code **)(*param_8 + 0x10))(param_8,uVar2,0);
                puVar30 = extraout_RDX_00;
              }
            }
          }
          if ((uVar31 & 2) != 0) {
            uVar2 = puVar32[3];
            uVar3 = *param_3;
            uVar33 = (ushort)(uVar2 >> 0x30);
            auVar15._8_4_ = 0;
            auVar15._0_8_ = uVar2;
            auVar15._12_2_ = uVar33;
            auVar23._8_2_ = (short)(uVar2 >> 0x20);
            auVar23._0_8_ = uVar2;
            auVar23._10_4_ = auVar15._10_4_;
            auVar7._2_10_ = (unkuint10)auVar23._8_6_ << 0x10;
            auVar7._0_2_ = (short)(uVar2 >> 0x10);
            uVar38 = (ushort)(uVar3 >> 0x30);
            auVar16._8_4_ = 0;
            auVar16._0_8_ = uVar3;
            auVar16._12_2_ = uVar38;
            auVar24._8_2_ = (short)(uVar3 >> 0x20);
            auVar24._0_8_ = uVar3;
            auVar24._10_4_ = auVar16._10_4_;
            auVar8._2_10_ = (unkuint10)auVar24._8_6_ << 0x10;
            auVar8._0_2_ = (short)(uVar3 >> 0x10);
            auVar35._0_4_ = -(uint)((int)(auVar23._8_4_ - (uint)(ushort)uVar3) < 0);
            auVar35._4_4_ = -(uint)((int)((uint)uVar33 - auVar8._0_4_) < 0);
            auVar35._8_4_ = -(uint)((int)(auVar24._8_4_ - (uint)(ushort)uVar2) < 0);
            auVar35._12_4_ = -(uint)((int)((uint)uVar38 - auVar7._0_4_) < 0);
            uVar29 = movmskps((int)puVar30,auVar35);
            puVar30 = (uint *)(ulong)uVar29;
            if ((uVar29 == 0) && (uVar2 = puVar32[5], (uVar2 & 1) == 0)) {
              if (param_5 == 0) {
                uVar29 = *(uint *)(param_6 + 1);
                if (uVar29 == (*(uint *)((long)param_6 + 0xc) & 0x3fffffff)) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_6,0x10);
                  uVar29 = *(uint *)(param_6 + 1);
                }
                puVar30 = (uint *)((long)(int)uVar29 * 0x10 + *param_6);
                *(undefined8 *)puVar30 = param_1;
                *(ulong *)(puVar30 + 2) = uVar2;
                *(int *)(param_6 + 1) = (int)param_6[1] + 1;
              }
              else if (param_5 == 1) {
                puVar30 = (uint *)*param_7;
                *(ulong **)(puVar30 + (long)(int)param_7[1] * 2) = puVar32 + 3;
                *(int *)(param_7 + 1) = (int)param_7[1] + 1;
              }
              else {
                (**(code **)(*param_8 + 0x10))(param_8,uVar2,0);
                puVar30 = extraout_RDX_01;
              }
            }
          }
          if ((uVar31 & 4) != 0) {
            uVar2 = puVar32[6];
            uVar3 = *param_3;
            uVar33 = (ushort)(uVar2 >> 0x30);
            auVar17._8_4_ = 0;
            auVar17._0_8_ = uVar2;
            auVar17._12_2_ = uVar33;
            auVar25._8_2_ = (short)(uVar2 >> 0x20);
            auVar25._0_8_ = uVar2;
            auVar25._10_4_ = auVar17._10_4_;
            auVar9._2_10_ = (unkuint10)auVar25._8_6_ << 0x10;
            auVar9._0_2_ = (short)(uVar2 >> 0x10);
            uVar38 = (ushort)(uVar3 >> 0x30);
            auVar18._8_4_ = 0;
            auVar18._0_8_ = uVar3;
            auVar18._12_2_ = uVar38;
            auVar26._8_2_ = (short)(uVar3 >> 0x20);
            auVar26._0_8_ = uVar3;
            auVar26._10_4_ = auVar18._10_4_;
            auVar10._2_10_ = (unkuint10)auVar26._8_6_ << 0x10;
            auVar10._0_2_ = (short)(uVar3 >> 0x10);
            auVar36._0_4_ = -(uint)((int)(auVar25._8_4_ - (uint)(ushort)uVar3) < 0);
            auVar36._4_4_ = -(uint)((int)((uint)uVar33 - auVar10._0_4_) < 0);
            auVar36._8_4_ = -(uint)((int)(auVar26._8_4_ - (uint)(ushort)uVar2) < 0);
            auVar36._12_4_ = -(uint)((int)((uint)uVar38 - auVar9._0_4_) < 0);
            uVar29 = movmskps((int)puVar30,auVar36);
            puVar30 = (uint *)(ulong)uVar29;
            if ((uVar29 == 0) && (uVar2 = puVar32[8], (uVar2 & 1) == 0)) {
              if (param_5 == 0) {
                uVar29 = *(uint *)(param_6 + 1);
                if (uVar29 == (*(uint *)((long)param_6 + 0xc) & 0x3fffffff)) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_6,0x10);
                  uVar29 = *(uint *)(param_6 + 1);
                }
                puVar30 = (uint *)((long)(int)uVar29 * 0x10 + *param_6);
                *(undefined8 *)puVar30 = param_1;
                *(ulong *)(puVar30 + 2) = uVar2;
                *(int *)(param_6 + 1) = (int)param_6[1] + 1;
              }
              else if (param_5 == 1) {
                puVar30 = (uint *)*param_7;
                *(ulong **)(puVar30 + (long)(int)param_7[1] * 2) = puVar32 + 6;
                *(int *)(param_7 + 1) = (int)param_7[1] + 1;
              }
              else {
                (**(code **)(*param_8 + 0x10))(param_8,uVar2,0);
                puVar30 = extraout_RDX_02;
              }
            }
          }
          if ((uVar31 & 8) != 0) {
            uVar2 = puVar32[9];
            uVar3 = *param_3;
            uVar33 = (ushort)(uVar2 >> 0x30);
            auVar19._8_4_ = 0;
            auVar19._0_8_ = uVar2;
            auVar19._12_2_ = uVar33;
            auVar27._8_2_ = (short)(uVar2 >> 0x20);
            auVar27._0_8_ = uVar2;
            auVar27._10_4_ = auVar19._10_4_;
            auVar11._2_10_ = (unkuint10)auVar27._8_6_ << 0x10;
            auVar11._0_2_ = (short)(uVar2 >> 0x10);
            uVar38 = (ushort)(uVar3 >> 0x30);
            auVar20._8_4_ = 0;
            auVar20._0_8_ = uVar3;
            auVar20._12_2_ = uVar38;
            auVar28._8_2_ = (short)(uVar3 >> 0x20);
            auVar28._0_8_ = uVar3;
            auVar28._10_4_ = auVar20._10_4_;
            auVar12._2_10_ = (unkuint10)auVar28._8_6_ << 0x10;
            auVar12._0_2_ = (short)(uVar3 >> 0x10);
            auVar37._0_4_ = -(uint)((int)(auVar27._8_4_ - (uint)(ushort)uVar3) < 0);
            auVar37._4_4_ = -(uint)((int)((uint)uVar33 - auVar12._0_4_) < 0);
            auVar37._8_4_ = -(uint)((int)(auVar28._8_4_ - (uint)(ushort)uVar2) < 0);
            auVar37._12_4_ = -(uint)((int)((uint)uVar38 - auVar11._0_4_) < 0);
            uVar29 = movmskps((int)puVar30,auVar37);
            puVar30 = (uint *)(ulong)uVar29;
            if ((uVar29 == 0) && (uVar2 = puVar32[0xb], (uVar2 & 1) == 0)) {
              if (param_5 == 0) {
                uVar29 = *(uint *)(param_6 + 1);
                if (uVar29 == (*(uint *)((long)param_6 + 0xc) & 0x3fffffff)) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_6,0x10);
                  uVar29 = *(uint *)(param_6 + 1);
                }
                puVar30 = (uint *)((long)(int)uVar29 * 0x10 + *param_6);
                *(undefined8 *)puVar30 = param_1;
                *(ulong *)(puVar30 + 2) = uVar2;
                *(int *)(param_6 + 1) = (int)param_6[1] + 1;
              }
              else if (param_5 == 1) {
                puVar30 = (uint *)*param_7;
                *(ulong **)(puVar30 + (long)(int)param_7[1] * 2) = puVar32 + 9;
                *(int *)(param_7 + 1) = (int)param_7[1] + 1;
              }
              else {
                (**(code **)(*param_8 + 0x10))(param_8,uVar2,0);
                puVar30 = extraout_RDX;
              }
            }
          }
        }
        uVar31 = uVar31 >> 4;
        puVar32 = puVar32 + 0xc;
      } while (uVar31 != 0);
    }
    puVar4 = puVar4 + 0x60;
  }
  return;
}

