// hkp3AxisSweep::querySingleAabbRemoveObject(hkpBroadPhaseHandle*, int, unsigned int const*, hkp3AxisSweep::hkpBpNode&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&) const  Linux 0x11e4c80

/* hkp3AxisSweep::querySingleAabbRemoveObject(hkpBroadPhaseHandle*, int, unsigned int const*,
   hkp3AxisSweep::hkpBpNode&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&) const */

void __thiscall
hkp3AxisSweep::querySingleAabbRemoveObject
          (hkp3AxisSweep *this,hkpBroadPhaseHandle *param_1,int param_2,uint *param_3,
          hkpBpNode *param_4,hkArray *param_5)

{
  uint *puVar1;
  ulong uVar2;
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  undefined1 auVar5 [14];
  undefined1 auVar6 [14];
  undefined1 auVar7 [14];
  undefined1 auVar8 [14];
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong *puVar13;
  short *psVar14;
  undefined8 *puVar15;
  uint uVar16;
  ulong *puVar17;
  int iVar18;
  long lVar19;
  ushort uVar20;
  ushort uVar22;
  undefined1 auVar21 [16];
  
  puVar13 = *(ulong **)(this + 0xb0);
  uVar11 = (ulong)(*(int *)(this + 0xb8) >> 5);
  puVar1 = param_3 + uVar11 + 1;
  do {
    if (puVar1 <= param_3) {
      return;
    }
    puVar17 = puVar13;
    for (uVar16 = *param_3; uVar16 != 0; uVar16 = uVar16 >> 1) {
      while ((char)uVar16 == '\0') {
        uVar16 = uVar16 >> 8;
        puVar17 = puVar17 + 0x18;
        if (uVar16 == 0) goto LAB_011e4ce6;
      }
      if ((uVar16 & 1) != 0) {
        uVar12 = *puVar17;
        uVar2 = *(ulong *)param_4;
        uVar20 = (ushort)(uVar12 >> 0x30);
        auVar5._8_4_ = 0;
        auVar5._0_8_ = uVar12;
        auVar5._12_2_ = uVar20;
        auVar7._8_2_ = (short)(uVar12 >> 0x20);
        auVar7._0_8_ = uVar12;
        auVar7._10_4_ = auVar5._10_4_;
        auVar3._2_10_ = (unkuint10)auVar7._8_6_ << 0x10;
        auVar3._0_2_ = (short)(uVar12 >> 0x10);
        uVar22 = (ushort)(uVar2 >> 0x30);
        auVar6._8_4_ = 0;
        auVar6._0_8_ = uVar2;
        auVar6._12_2_ = uVar22;
        auVar8._8_2_ = (short)(uVar2 >> 0x20);
        auVar8._0_8_ = uVar2;
        auVar8._10_4_ = auVar6._10_4_;
        auVar4._2_10_ = (unkuint10)auVar8._8_6_ << 0x10;
        auVar4._0_2_ = (short)(uVar2 >> 0x10);
        auVar21._0_4_ = -(uint)((int)(auVar7._8_4_ - (uint)(ushort)uVar2) < 0);
        auVar21._4_4_ = -(uint)((int)((uint)uVar20 - auVar4._0_4_) < 0);
        auVar21._8_4_ = -(uint)((int)(auVar8._8_4_ - (uint)(ushort)uVar12) < 0);
        auVar21._12_4_ = -(uint)((int)((uint)uVar22 - auVar3._0_4_) < 0);
        uVar9 = movmskps((int)uVar11,auVar21);
        uVar11 = (ulong)uVar9;
        if (uVar9 == 0) {
          uVar11 = puVar17[2];
          if ((uVar11 & 1) == 0) {
            uVar9 = *(uint *)(param_5 + 8);
            if (uVar9 == (*(uint *)(param_5 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5,0x10);
              uVar9 = *(uint *)(param_5 + 8);
            }
            puVar15 = (undefined8 *)((long)(int)uVar9 * 0x10 + *(long *)param_5);
            *puVar15 = param_1;
            puVar15[1] = uVar11;
            *(int *)(param_5 + 8) = *(int *)(param_5 + 8) + 1;
          }
          else {
            uVar12 = 0xffffffff;
            lVar19 = (uVar11 & 0xfffffffffffffffe) + *(long *)(this + 0xf8);
            uVar9 = *(uint *)(lVar19 + 0x10);
            if (0 < (int)uVar9) {
              psVar14 = *(short **)(lVar19 + 8);
              if ((short)param_2 == *psVar14) {
                uVar12 = 0;
              }
              else {
                uVar12 = 0;
                do {
                  psVar14 = psVar14 + 1;
                  uVar10 = (int)uVar12 + 1;
                  uVar12 = (ulong)uVar10;
                  if (uVar10 == uVar9) {
                    uVar12 = 0xffffffff;
                    break;
                  }
                } while ((short)param_2 != *psVar14);
              }
            }
            iVar18 = uVar9 - 1;
            *(int *)(lVar19 + 0x10) = iVar18;
            uVar11 = uVar12;
            if ((int)uVar12 != iVar18) {
              uVar11 = (ulong)(int)uVar12;
              *(undefined2 *)(*(long *)(lVar19 + 8) + uVar11 * 2) =
                   *(undefined2 *)(*(long *)(lVar19 + 8) + (long)iVar18 * 2);
            }
          }
        }
      }
      puVar17 = puVar17 + 3;
    }
LAB_011e4ce6:
    param_3 = param_3 + 1;
    puVar13 = puVar13 + 0x60;
  } while( true );
}

