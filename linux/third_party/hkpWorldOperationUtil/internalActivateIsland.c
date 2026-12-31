// hkpWorldOperationUtil::internalActivateIsland(hkpWorld*, hkpSimulationIsland*, hkBool)  Linux 0x127d3c0

/* hkpWorldOperationUtil::internalActivateIsland(hkpWorld*, hkpSimulationIsland*, hkBool) */

ulong hkpWorldOperationUtil::internalActivateIsland
                (hkpWorld *param_1,hkpSimulationIsland *param_2,char param_3)

{
  ushort uVar1;
  long lVar2;
  long *plVar3;
  hkpSimulationIsland *phVar4;
  short sVar5;
  uint uVar6;
  ulong uVar7;
  short sVar8;
  hkpSimulationIsland *phVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  long lVar14;
  bool bVar15;
  undefined8 local_38;
  undefined8 uStack_30;
  
  *(undefined8 *)(*(long *)(param_1 + 0x50) + (ulong)*(ushort *)(param_2 + 0x2c) * 8) =
       *(undefined8 *)(*(long *)(param_1 + 0x50) + (long)(*(int *)(param_1 + 0x58) + -1) * 8);
  *(ushort *)(*(long *)(*(long *)(param_1 + 0x50) + (ulong)*(ushort *)(param_2 + 0x2c) * 8) + 0x2c)
       = *(ushort *)(param_2 + 0x2c);
  uVar12 = *(uint *)(param_1 + 0x48);
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -1;
  if (uVar12 == (*(uint *)(param_1 + 0x4c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1 + 0x40,8);
    uVar12 = *(uint *)(param_1 + 0x48);
  }
  lVar14 = 0;
  *(hkpSimulationIsland **)(*(long *)(param_1 + 0x40) + (long)(int)uVar12 * 8) = param_2;
  iVar13 = *(int *)(param_1 + 0x48);
  *(int *)(param_1 + 0x48) = iVar13 + 1;
  *(short *)(param_2 + 0x2c) = (short)iVar13;
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  param_2[0x32] = (hkpSimulationIsland)((byte)param_2[0x32] & 0xfc | 1);
  local_38 = 0;
  uStack_30 = 0;
  if (0 < *(int *)(param_2 + 0x68)) {
    do {
      lVar2 = *(long *)(*(long *)(param_2 + 0x60) + lVar14 * 8);
      hkSweptTransformUtil::setTimeInformation
                ((hkSimdFloat32 *)&local_38,(hkSimdFloat32 *)&local_38,
                 (hkMotionState *)(lVar2 + 0x170));
      *(undefined2 *)(lVar2 + 0x15e) = 0;
      *(undefined2 *)(lVar2 + 0x160) = 0;
      sVar5 = (ushort)(byte)param_1[0x3ed] << 0xe;
      if (((byte)param_1[0x3ef] & 3) < ((byte)*(hkpWorld *)(lVar2 + 0x15d) & 3)) {
        sVar5 = ~(ushort)(byte)param_1[0x3ed] << 0xe;
      }
      sVar8 = (ushort)(byte)param_1[0x3ee] << 0xe;
      if ((byte)param_1[0x3ef] < (byte)*(hkpWorld *)(lVar2 + 0x15d)) {
        sVar8 = ~(ushort)(byte)param_1[0x3ee] << 0xe;
      }
      *(short *)(lVar2 + 0x15e) = sVar5;
      iVar13 = (int)lVar14;
      lVar14 = lVar14 + 1;
      *(short *)(lVar2 + 0x160) = sVar8;
    } while (iVar13 + 1 < *(int *)(param_2 + 0x68));
  }
  hkpWorldAgentUtil::warpTime
            (param_2,*(float *)(param_2 + 0x58),*(float *)(param_1 + 0x2a0),
             *(hkpCollisionInput **)(param_1 + 0xb8));
  plVar3 = (long *)**(long **)(param_2 + 0x60);
  if (*(short *)((long)plVar3 + 10) != 0) {
    do {
      uVar12 = *(uint *)(plVar3 + 1);
      LOCK();
      bVar15 = uVar12 == *(uint *)(plVar3 + 1);
      if (bVar15) {
        *(uint *)(plVar3 + 1) = uVar12 + 1 & 0xffff | uVar12 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar15);
  }
  uVar7 = hkpWorldCallbackUtil::fireIslandActivated(param_1,param_2);
  phVar9 = (hkpSimulationIsland *)plVar3[0x25];
  if (phVar9 == param_2) {
    if (*(short *)((long)plVar3 + 10) != 0) {
      do {
        uVar12 = *(uint *)(plVar3 + 1);
        LOCK();
        bVar15 = uVar12 == *(uint *)(plVar3 + 1);
        if (bVar15) {
          *(uint *)(plVar3 + 1) = uVar12 - 1 & 0xffff | uVar12 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar15);
      if ((short)(uVar12 - 1) == 0) {
        (**(code **)(*plVar3 + 0x20))(plVar3);
      }
    }
    if (param_3 != '\0') {
      iVar13 = *(int *)(param_1 + 0x114);
      uVar12 = *(int *)(phVar9 + 0x68) + 1U;
      if ((int)(*(int *)(phVar9 + 0x68) + 1U) < (int)(*(int *)(phVar9 + 0x28) + 3U)) {
        uVar12 = *(int *)(phVar9 + 0x28) + 3U;
      }
      if ((int)uVar12 < iVar13) {
        iVar10 = 0;
        if (param_1[0x138] != (hkpWorld)0x0) {
LAB_0127d6b3:
          uVar6 = *(int *)(param_1 + 0x48) - 1;
          uVar7 = (ulong)uVar6;
          lVar14 = (long)*(int *)(param_1 + 0x48) * 8;
          if (-1 < (int)uVar6) {
            do {
              lVar14 = lVar14 + -8;
              phVar4 = *(hkpSimulationIsland **)(*(long *)(param_1 + 0x40) + lVar14);
              if (phVar4 != phVar9) {
                if (((byte)phVar4[0x32] & 0xc) != 0) {
                  iVar11 = *(int *)(phVar4 + 0x28);
                  if (*(int *)(phVar4 + 0x28) <= *(int *)(phVar4 + 0x68)) {
                    iVar11 = *(int *)(phVar4 + 0x68);
                  }
                  if ((int)(iVar11 + uVar12) < iVar13) goto code_r0x0127d65b;
                }
              }
              uVar6 = (int)uVar7 - 1;
              uVar7 = (ulong)uVar6;
              if ((int)uVar6 < 0) break;
            } while( true );
          }
          if (iVar10 != 0) {
            return uVar7;
          }
        }
      }
    }
    uVar1 = *(ushort *)(phVar9 + 0x2c);
    uVar7 = (ulong)uVar1;
    if ((uVar1 != 0) &&
       (lVar14 = **(long **)(param_1 + 0x40), *(int *)(lVar14 + 0x68) < *(int *)(phVar9 + 0x68))) {
      *(undefined2 *)(phVar9 + 0x2c) = 0;
      *(ushort *)(lVar14 + 0x2c) = uVar1;
      **(undefined8 **)(param_1 + 0x40) = phVar9;
      *(long *)(*(long *)(param_1 + 0x40) + uVar7 * 8) = lVar14;
    }
  }
  else if (*(short *)((long)plVar3 + 10) != 0) {
    do {
      uVar6 = *(uint *)(plVar3 + 1);
      LOCK();
      uVar12 = *(uint *)(plVar3 + 1);
      bVar15 = uVar6 == uVar12;
      if (bVar15) {
        *(uint *)(plVar3 + 1) = uVar6 - 1 & 0xffff | uVar6 & 0xffff0000;
        uVar12 = uVar6;
      }
      uVar7 = (ulong)uVar12;
      UNLOCK();
    } while (!bVar15);
    if ((short)(uVar6 - 1) == 0) {
      uVar7 = (**(code **)(*plVar3 + 0x20))(plVar3);
      return uVar7;
    }
  }
  return uVar7;
code_r0x0127d65b:
  iVar10 = iVar10 + 1;
  phVar4[0x31] = (hkpSimulationIsland)((byte)phVar4[0x31] & 0xf3 | 4);
  lVar14 = **(long **)(phVar9 + 0x60);
  internalMergeTwoIslands(param_1,phVar4,phVar9);
  iVar13 = *(int *)(param_1 + 0x114);
  phVar9 = *(hkpSimulationIsland **)(lVar14 + 0x128);
  uVar6 = *(int *)(phVar9 + 0x28) + 3;
  uVar12 = *(int *)(phVar9 + 0x68) + 1U;
  if ((int)(*(int *)(phVar9 + 0x68) + 1U) < (int)uVar6) {
    uVar12 = uVar6;
  }
  if (iVar13 <= (int)uVar12) {
    return (ulong)uVar6;
  }
  if (param_1[0x138] == (hkpWorld)0x0) {
    return (ulong)uVar6;
  }
  goto LAB_0127d6b3;
}

