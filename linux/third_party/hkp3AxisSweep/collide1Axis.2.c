// hkp3AxisSweep::collide1Axis(hkp3AxisSweep::hkpBpNode const*, int, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Linux 0x11e3230

/* hkp3AxisSweep::collide1Axis(hkp3AxisSweep::hkpBpNode const*, int,
   hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&) */

void __thiscall
hkp3AxisSweep::collide1Axis(hkp3AxisSweep *this,hkpBpNode *param_1,int param_2,hkArray *param_3)

{
  ulong uVar1;
  ulong uVar2;
  ushort uVar3;
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined1 auVar6 [14];
  undefined1 auVar7 [14];
  undefined1 auVar8 [14];
  undefined1 auVar9 [14];
  hkpBpNode *phVar10;
  uint uVar11;
  ulong *in_RAX;
  hkpBpNode *phVar12;
  ushort uVar13;
  ushort uVar15;
  undefined1 auVar14 [16];
  
  while (phVar12 = param_1, param_2 = param_2 + -1, 0 < param_2) {
    uVar3 = *(ushort *)(phVar12 + 10);
    uVar13 = *(ushort *)(phVar12 + 0x20);
    phVar10 = phVar12 + 0x18;
    while (param_1 = phVar12 + 0x18, uVar13 < uVar3) {
      uVar1 = *(ulong *)phVar12;
      uVar2 = *(ulong *)phVar10;
      uVar13 = (ushort)(uVar1 >> 0x30);
      auVar6._8_4_ = 0;
      auVar6._0_8_ = uVar1;
      auVar6._12_2_ = uVar13;
      auVar8._8_2_ = (short)(uVar1 >> 0x20);
      auVar8._0_8_ = uVar1;
      auVar8._10_4_ = auVar6._10_4_;
      auVar4._2_10_ = (unkuint10)auVar8._8_6_ << 0x10;
      auVar4._0_2_ = (short)(uVar1 >> 0x10);
      uVar15 = (ushort)(uVar2 >> 0x30);
      auVar7._8_4_ = 0;
      auVar7._0_8_ = uVar2;
      auVar7._12_2_ = uVar15;
      auVar9._8_2_ = (short)(uVar2 >> 0x20);
      auVar9._0_8_ = uVar2;
      auVar9._10_4_ = auVar7._10_4_;
      auVar5._2_10_ = (unkuint10)auVar9._8_6_ << 0x10;
      auVar5._0_2_ = (short)(uVar2 >> 0x10);
      auVar14._0_4_ = -(uint)((int)(auVar8._8_4_ - (uint)(ushort)uVar2) < 0);
      auVar14._4_4_ = -(uint)((int)((uint)uVar13 - auVar5._0_4_) < 0);
      auVar14._8_4_ = -(uint)((int)(auVar9._8_4_ - (uint)(ushort)uVar1) < 0);
      auVar14._12_4_ = -(uint)((int)((uint)uVar15 - auVar4._0_4_) < 0);
      uVar11 = movmskps((int)in_RAX,auVar14);
      in_RAX = (ulong *)(ulong)uVar11;
      if ((uVar11 == 0) && (((byte)phVar10[0x10] & 1) == 0)) {
        uVar11 = *(uint *)(param_3 + 8);
        if (uVar11 == (*(uint *)(param_3 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,0x10);
          uVar11 = *(uint *)(param_3 + 8);
        }
        *(uint *)(param_3 + 8) = uVar11 + 1;
        in_RAX = (ulong *)((long)(int)uVar11 * 0x10 + *(long *)param_3);
        *in_RAX = *(ulong *)(phVar12 + 0x10);
        in_RAX[1] = *(ulong *)(phVar10 + 0x10);
      }
      uVar13 = *(ushort *)(phVar10 + 0x20);
      phVar10 = phVar10 + 0x18;
    }
  }
  return;
}

