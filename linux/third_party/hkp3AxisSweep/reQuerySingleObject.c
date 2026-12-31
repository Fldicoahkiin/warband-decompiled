// hkp3AxisSweep::reQuerySingleObject(hkpBroadPhaseHandle const*, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&) const  Linux 0x11e4590

/* hkp3AxisSweep::reQuerySingleObject(hkpBroadPhaseHandle const*, hkArray<hkpBroadPhaseHandlePair,
   hkContainerHeapAllocator>&) const */

void __thiscall
hkp3AxisSweep::reQuerySingleObject
          (hkp3AxisSweep *this,hkpBroadPhaseHandle *param_1,hkArray *param_2)

{
  hkpBpNode *phVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [14];
  undefined1 auVar8 [14];
  undefined1 auVar9 [14];
  undefined1 auVar10 [14];
  uint *puVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  ulong *puVar15;
  uint uVar16;
  hkp3AxisSweep *phVar17;
  ulong *puVar18;
  ushort uVar19;
  ushort uVar21;
  undefined1 auVar20 [16];
  int local_4c;
  int local_3c [3];
  
  puVar11 = (uint *)0x0;
  iVar4 = *(int *)(this + 0xb8);
  iVar13 = (iVar4 >> 5) + 8;
  if (iVar13 != 0) {
    local_3c[0] = iVar13 * 4;
    puVar11 = (uint *)(**(code **)(hkContainerTempAllocator::s_alloc + 0x20))
                                (&hkContainerTempAllocator::s_alloc,local_3c);
    local_4c = local_3c[0];
    if (local_3c[0] < 0) {
      local_4c = local_3c[0] + 3;
    }
    local_4c = local_4c >> 2;
    if (local_4c != 0) goto LAB_011e45c6;
  }
  local_4c = -0x80000000;
LAB_011e45c6:
  phVar1 = (hkpBpNode *)(*(long *)(this + 0xb0) + (long)*(int *)param_1 * 0x18);
  phVar17 = this;
  setBitsBasedOnXInterval
            (this,iVar4,
             (uint)*(ushort *)(*(long *)(this + 0xc0) + (ulong)*(ushort *)(phVar1 + 8) * 4),phVar1,
             (ushort)*(int *)param_1,puVar11);
  iVar4 = *(int *)(this + 0xb8);
  puVar18 = *(ulong **)(this + 0xb0);
  for (puVar12 = puVar11; puVar12 < puVar11 + (long)(iVar4 >> 5) + 1; puVar12 = puVar12 + 1) {
    uVar14 = *puVar12;
    puVar15 = puVar18;
    while (uVar14 != 0) {
      if ((char)uVar14 == '\0') {
        uVar14 = uVar14 >> 8;
        puVar15 = puVar15 + 0x18;
      }
      else {
        if ((uVar14 & 1) != 0) {
          uVar2 = *puVar15;
          uVar3 = *(ulong *)phVar1;
          uVar19 = (ushort)(uVar2 >> 0x30);
          auVar8._8_4_ = 0;
          auVar8._0_8_ = uVar2;
          auVar8._12_2_ = uVar19;
          auVar10._8_2_ = (short)(uVar2 >> 0x20);
          auVar10._0_8_ = uVar2;
          auVar10._10_4_ = auVar8._10_4_;
          auVar5._2_10_ = (unkuint10)auVar10._8_6_ << 0x10;
          auVar5._0_2_ = (short)(uVar2 >> 0x10);
          uVar21 = (ushort)(uVar3 >> 0x30);
          auVar7._8_4_ = 0;
          auVar7._0_8_ = uVar3;
          auVar7._12_2_ = uVar21;
          auVar9._8_2_ = (short)(uVar3 >> 0x20);
          auVar9._0_8_ = uVar3;
          auVar9._10_4_ = auVar7._10_4_;
          auVar6._2_10_ = (unkuint10)auVar9._8_6_ << 0x10;
          auVar6._0_2_ = (short)(uVar3 >> 0x10);
          auVar20._0_4_ = -(uint)((int)(auVar10._8_4_ - (uint)(ushort)uVar3) < 0);
          auVar20._4_4_ = -(uint)((int)((uint)uVar19 - auVar6._0_4_) < 0);
          auVar20._8_4_ = -(uint)((int)(auVar9._8_4_ - (uint)(ushort)uVar2) < 0);
          auVar20._12_4_ = -(uint)((int)((uint)uVar21 - auVar5._0_4_) < 0);
          uVar16 = movmskps((int)phVar17,auVar20);
          phVar17 = (hkp3AxisSweep *)(ulong)uVar16;
          if ((uVar16 == 0) && (uVar2 = puVar15[2], (uVar2 & 1) == 0)) {
            uVar16 = *(uint *)(param_2 + 8);
            if (uVar16 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,0x10);
              uVar16 = *(uint *)(param_2 + 8);
            }
            phVar17 = (hkp3AxisSweep *)((long)(int)uVar16 * 0x10 + *(long *)param_2);
            *(hkpBroadPhaseHandle **)phVar17 = param_1;
            *(ulong *)(phVar17 + 8) = uVar2;
            *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
          }
        }
        puVar15 = puVar15 + 3;
        uVar14 = uVar14 >> 1;
      }
    }
    puVar18 = puVar18 + 0x60;
  }
  if (-1 < local_4c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,puVar11,local_4c << 2);
  }
  return;
}

