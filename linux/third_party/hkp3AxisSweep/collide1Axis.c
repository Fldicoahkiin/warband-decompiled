// hkp3AxisSweep::collide1Axis(hkp3AxisSweep::hkpBpNode const*, int, hkp3AxisSweep::hkpBpNode const*, int, hkp3AxisSweep::MarkerHandling, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Linux 0x11e2d40

/* hkp3AxisSweep::collide1Axis(hkp3AxisSweep::hkpBpNode const*, int, hkp3AxisSweep::hkpBpNode
   const*, int, hkp3AxisSweep::MarkerHandling, hkArray<hkpBroadPhaseHandlePair,
   hkContainerHeapAllocator>&) */

void __thiscall
hkp3AxisSweep::collide1Axis
          (hkp3AxisSweep *this,ulong *param_1,int param_2,ulong *param_3,int param_4,int param_6,
          long *param_7)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined1 auVar8 [14];
  undefined1 auVar9 [14];
  undefined1 auVar10 [14];
  undefined1 auVar11 [14];
  undefined1 auVar12 [14];
  undefined1 auVar13 [14];
  undefined1 auVar14 [14];
  undefined1 auVar15 [14];
  uint uVar16;
  uint uVar17;
  ulong *puVar18;
  short *psVar19;
  ulong *puVar20;
  ulong *puVar21;
  int iVar22;
  long lVar23;
  short sVar24;
  ushort uVar25;
  ushort uVar26;
  ushort uVar29;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  
  lVar3 = *(long *)(this + 0xf8);
  do {
    while( true ) {
      uVar25 = (ushort)param_1[1];
      uVar26 = (ushort)param_3[1];
      puVar18 = (ulong *)(ulong)uVar26;
      if (uVar26 < uVar25) break;
      uVar25 = *(ushort *)((long)param_1 + 10);
      puVar21 = param_3;
joined_r0x011e2f8f:
      if (uVar26 < uVar25) {
        do {
          uVar1 = *param_1;
          uVar2 = *puVar21;
          uVar26 = (ushort)(uVar1 >> 0x30);
          auVar10._8_4_ = 0;
          auVar10._0_8_ = uVar1;
          auVar10._12_2_ = uVar26;
          auVar14._8_2_ = (short)(uVar1 >> 0x20);
          auVar14._0_8_ = uVar1;
          auVar14._10_4_ = auVar10._10_4_;
          auVar6._2_10_ = (unkuint10)auVar14._8_6_ << 0x10;
          auVar6._0_2_ = (short)(uVar1 >> 0x10);
          uVar29 = (ushort)(uVar2 >> 0x30);
          auVar11._8_4_ = 0;
          auVar11._0_8_ = uVar2;
          auVar11._12_2_ = uVar29;
          auVar15._8_2_ = (short)(uVar2 >> 0x20);
          auVar15._0_8_ = uVar2;
          auVar15._10_4_ = auVar11._10_4_;
          auVar7._2_10_ = (unkuint10)auVar15._8_6_ << 0x10;
          auVar7._0_2_ = (short)(uVar2 >> 0x10);
          auVar28._0_4_ = -(uint)((int)(auVar14._8_4_ - (uint)(ushort)uVar2) < 0);
          auVar28._4_4_ = -(uint)((int)((uint)uVar26 - auVar7._0_4_) < 0);
          auVar28._8_4_ = -(uint)((int)(auVar15._8_4_ - (uint)(ushort)uVar1) < 0);
          auVar28._12_4_ = -(uint)((int)((uint)uVar29 - auVar6._0_4_) < 0);
          uVar16 = movmskps((int)puVar18,auVar28);
          puVar18 = (ulong *)(ulong)uVar16;
          if (uVar16 == 0) {
            if ((puVar21[2] & 1) == 0) {
              uVar16 = *(uint *)(param_7 + 1);
              if (uVar16 == (*(uint *)((long)param_7 + 0xc) & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_7,0x10);
                uVar16 = *(uint *)(param_7 + 1);
              }
              *(uint *)(param_7 + 1) = uVar16 + 1;
              puVar18 = (ulong *)((long)(int)uVar16 * 0x10 + *param_7);
              *puVar18 = param_1[2];
              puVar18[1] = puVar21[2];
            }
            else if (param_6 != 1) {
              lVar23 = (puVar21[2] & 0xfffffffffffffffe) + lVar3;
              sVar24 = (short)*(undefined4 *)param_1[2];
              if (param_6 == 0) {
                uVar16 = *(uint *)(lVar23 + 0x10);
                if (uVar16 == (*(uint *)(lVar23 + 0x14) & 0x3fffffff)) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                             (void *)(lVar23 + 8),2);
                  uVar16 = *(uint *)(lVar23 + 0x10);
                }
                puVar18 = *(ulong **)(lVar23 + 8);
                *(short *)((long)puVar18 + (long)(int)uVar16 * 2) = sVar24;
                *(int *)(lVar23 + 0x10) = *(int *)(lVar23 + 0x10) + 1;
              }
              else {
                uVar16 = *(uint *)(lVar23 + 0x10);
                puVar18 = (ulong *)0xffffffff;
                if (0 < (int)uVar16) {
                  psVar19 = *(short **)(lVar23 + 8);
                  if (sVar24 == *psVar19) {
                    puVar18 = (ulong *)0x0;
                  }
                  else {
                    puVar18 = (ulong *)0x0;
                    do {
                      psVar19 = psVar19 + 1;
                      uVar17 = (int)puVar18 + 1;
                      puVar18 = (ulong *)(ulong)uVar17;
                      if (uVar17 == uVar16) {
                        puVar18 = (ulong *)0xffffffff;
                        break;
                      }
                    } while (sVar24 != *psVar19);
                  }
                }
                iVar22 = uVar16 - 1;
                *(int *)(lVar23 + 0x10) = iVar22;
                if (iVar22 != (int)puVar18) goto code_r0x011e2f75;
              }
            }
          }
          puVar20 = puVar21 + 4;
          puVar21 = puVar21 + 3;
          if (uVar25 <= (ushort)*puVar20) break;
        } while( true );
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 3;
      if (param_2 < 1) {
        return;
      }
    }
    uVar26 = *(ushort *)((long)param_3 + 10);
    puVar21 = param_1;
joined_r0x011e2d97:
    puVar20 = puVar21;
    if (uVar25 < uVar26) {
      do {
        uVar1 = *param_3;
        uVar2 = *puVar20;
        uVar25 = (ushort)(uVar1 >> 0x30);
        auVar8._8_4_ = 0;
        auVar8._0_8_ = uVar1;
        auVar8._12_2_ = uVar25;
        auVar12._8_2_ = (short)(uVar1 >> 0x20);
        auVar12._0_8_ = uVar1;
        auVar12._10_4_ = auVar8._10_4_;
        auVar4._2_10_ = (unkuint10)auVar12._8_6_ << 0x10;
        auVar4._0_2_ = (short)(uVar1 >> 0x10);
        uVar29 = (ushort)(uVar2 >> 0x30);
        auVar9._8_4_ = 0;
        auVar9._0_8_ = uVar2;
        auVar9._12_2_ = uVar29;
        auVar13._8_2_ = (short)(uVar2 >> 0x20);
        auVar13._0_8_ = uVar2;
        auVar13._10_4_ = auVar9._10_4_;
        auVar5._2_10_ = (unkuint10)auVar13._8_6_ << 0x10;
        auVar5._0_2_ = (short)(uVar2 >> 0x10);
        auVar27._0_4_ = -(uint)((int)(auVar12._8_4_ - (uint)(ushort)uVar2) < 0);
        auVar27._4_4_ = -(uint)((int)((uint)uVar25 - auVar5._0_4_) < 0);
        auVar27._8_4_ = -(uint)((int)(auVar13._8_4_ - (uint)(ushort)uVar1) < 0);
        auVar27._12_4_ = -(uint)((int)((uint)uVar29 - auVar4._0_4_) < 0);
        uVar16 = movmskps((int)puVar18,auVar27);
        puVar18 = (ulong *)(ulong)uVar16;
        if (uVar16 == 0) {
          if ((param_3[2] & 1) == 0) {
            uVar16 = *(uint *)(param_7 + 1);
            if (uVar16 == (*(uint *)((long)param_7 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_7,0x10);
              uVar16 = *(uint *)(param_7 + 1);
            }
            *(uint *)(param_7 + 1) = uVar16 + 1;
            puVar18 = (ulong *)((long)(int)uVar16 * 0x10 + *param_7);
            *puVar18 = puVar20[2];
            puVar18[1] = param_3[2];
          }
          else if (param_6 != 1) {
            lVar23 = (param_3[2] & 0xfffffffffffffffe) + lVar3;
            sVar24 = (short)*(undefined4 *)puVar20[2];
            if (param_6 == 0) {
              uVar16 = *(uint *)(lVar23 + 0x10);
              if (uVar16 == (*(uint *)(lVar23 + 0x14) & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                           (void *)(lVar23 + 8),2);
                uVar16 = *(uint *)(lVar23 + 0x10);
              }
              puVar18 = *(ulong **)(lVar23 + 8);
              *(short *)((long)puVar18 + (long)(int)uVar16 * 2) = sVar24;
              *(int *)(lVar23 + 0x10) = *(int *)(lVar23 + 0x10) + 1;
            }
            else {
              uVar16 = *(uint *)(lVar23 + 0x10);
              puVar18 = (ulong *)0xffffffff;
              if (0 < (int)uVar16) {
                psVar19 = *(short **)(lVar23 + 8);
                if (sVar24 == *psVar19) {
                  puVar18 = (ulong *)0x0;
                }
                else {
                  puVar18 = (ulong *)0x0;
                  do {
                    psVar19 = psVar19 + 1;
                    uVar17 = (int)puVar18 + 1;
                    puVar18 = (ulong *)(ulong)uVar17;
                    if (uVar17 == uVar16) {
                      puVar18 = (ulong *)0xffffffff;
                      break;
                    }
                  } while (sVar24 != *psVar19);
                }
              }
              iVar22 = uVar16 - 1;
              *(int *)(lVar23 + 0x10) = iVar22;
              if (iVar22 != (int)puVar18) goto code_r0x011e2e5d;
            }
          }
        }
        puVar21 = puVar20 + 4;
        puVar20 = puVar20 + 3;
        if (uVar26 <= (ushort)*puVar21) break;
      } while( true );
    }
    param_4 = param_4 + -1;
    param_3 = param_3 + 3;
    if (param_4 < 1) {
      return;
    }
  } while( true );
code_r0x011e2f75:
  puVar18 = (ulong *)(long)(int)puVar18;
  *(undefined2 *)(*(long *)(lVar23 + 8) + (long)puVar18 * 2) =
       *(undefined2 *)(*(long *)(lVar23 + 8) + (long)iVar22 * 2);
  uVar26 = (ushort)puVar21[4];
  puVar21 = puVar21 + 3;
  goto joined_r0x011e2f8f;
code_r0x011e2e5d:
  puVar18 = (ulong *)(long)(int)puVar18;
  puVar21 = puVar20 + 3;
  *(undefined2 *)(*(long *)(lVar23 + 8) + (long)puVar18 * 2) =
       *(undefined2 *)(*(long *)(lVar23 + 8) + (long)iVar22 * 2);
  uVar25 = (ushort)puVar20[4];
  goto joined_r0x011e2d97;
}

