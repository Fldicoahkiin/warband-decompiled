// hkp3AxisSweep::querySingleAabbAddObject(hkpBroadPhaseHandle*, int, unsigned int const*, hkp3AxisSweep::hkpBpNode&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&) const  Linux 0x11e47b0

/* hkp3AxisSweep::querySingleAabbAddObject(hkpBroadPhaseHandle*, int, unsigned int const*,
   hkp3AxisSweep::hkpBpNode&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&) const */

void __thiscall
hkp3AxisSweep::querySingleAabbAddObject
          (hkp3AxisSweep *this,hkpBroadPhaseHandle *param_1,int param_2,uint *param_3,
          hkpBpNode *param_4,hkArray *param_5)

{
  uint *puVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined1 auVar6 [14];
  undefined1 auVar7 [14];
  undefined1 auVar8 [14];
  undefined1 auVar9 [14];
  uint uVar10;
  undefined8 *puVar11;
  ulong *puVar12;
  uint uVar13;
  ulong *puVar14;
  long lVar15;
  ushort uVar16;
  ushort uVar18;
  undefined1 auVar17 [16];
  
  puVar12 = *(ulong **)(this + 0xb0);
  puVar11 = (undefined8 *)(long)(*(int *)(this + 0xb8) >> 5);
  puVar1 = param_3 + (long)puVar11 + 1;
  do {
    if (puVar1 <= param_3) {
      return;
    }
    puVar14 = puVar12;
    for (uVar13 = *param_3; uVar13 != 0; uVar13 = uVar13 >> 1) {
      while ((char)uVar13 == '\0') {
        uVar13 = uVar13 >> 8;
        puVar14 = puVar14 + 0x18;
        if (uVar13 == 0) goto LAB_011e4816;
      }
      if ((uVar13 & 1) != 0) {
        uVar2 = *puVar14;
        uVar3 = *(ulong *)param_4;
        uVar16 = (ushort)(uVar2 >> 0x30);
        auVar6._8_4_ = 0;
        auVar6._0_8_ = uVar2;
        auVar6._12_2_ = uVar16;
        auVar8._8_2_ = (short)(uVar2 >> 0x20);
        auVar8._0_8_ = uVar2;
        auVar8._10_4_ = auVar6._10_4_;
        auVar4._2_10_ = (unkuint10)auVar8._8_6_ << 0x10;
        auVar4._0_2_ = (short)(uVar2 >> 0x10);
        uVar18 = (ushort)(uVar3 >> 0x30);
        auVar7._8_4_ = 0;
        auVar7._0_8_ = uVar3;
        auVar7._12_2_ = uVar18;
        auVar9._8_2_ = (short)(uVar3 >> 0x20);
        auVar9._0_8_ = uVar3;
        auVar9._10_4_ = auVar7._10_4_;
        auVar5._2_10_ = (unkuint10)auVar9._8_6_ << 0x10;
        auVar5._0_2_ = (short)(uVar3 >> 0x10);
        auVar17._0_4_ = -(uint)((int)(auVar8._8_4_ - (uint)(ushort)uVar3) < 0);
        auVar17._4_4_ = -(uint)((int)((uint)uVar16 - auVar5._0_4_) < 0);
        auVar17._8_4_ = -(uint)((int)(auVar9._8_4_ - (uint)(ushort)uVar2) < 0);
        auVar17._12_4_ = -(uint)((int)((uint)uVar18 - auVar4._0_4_) < 0);
        uVar10 = movmskps((int)puVar11,auVar17);
        puVar11 = (undefined8 *)(ulong)uVar10;
        if (uVar10 == 0) {
          uVar2 = puVar14[2];
          if ((uVar2 & 1) == 0) {
            uVar10 = *(uint *)(param_5 + 8);
            if (uVar10 == (*(uint *)(param_5 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5,0x10);
              uVar10 = *(uint *)(param_5 + 8);
            }
            puVar11 = (undefined8 *)((long)(int)uVar10 * 0x10 + *(long *)param_5);
            *puVar11 = param_1;
            puVar11[1] = uVar2;
            *(int *)(param_5 + 8) = *(int *)(param_5 + 8) + 1;
          }
          else {
            lVar15 = (uVar2 & 0xfffffffffffffffe) + *(long *)(this + 0xf8);
            uVar10 = *(uint *)(lVar15 + 0x10);
            if (uVar10 == (*(uint *)(lVar15 + 0x14) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                         (void *)(lVar15 + 8),2);
              uVar10 = *(uint *)(lVar15 + 0x10);
            }
            puVar11 = *(undefined8 **)(lVar15 + 8);
            *(short *)((long)puVar11 + (long)(int)uVar10 * 2) = (short)param_2;
            *(int *)(lVar15 + 0x10) = *(int *)(lVar15 + 0x10) + 1;
          }
        }
      }
      puVar14 = puVar14 + 3;
    }
LAB_011e4816:
    param_3 = param_3 + 1;
    puVar12 = puVar12 + 0x60;
  } while( true );
}

