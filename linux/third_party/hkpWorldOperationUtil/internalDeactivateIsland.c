// hkpWorldOperationUtil::internalDeactivateIsland(hkpWorld*, hkpSimulationIsland*)  Linux 0x127c530

/* hkpWorldOperationUtil::internalDeactivateIsland(hkpWorld*, hkpSimulationIsland*) */

void hkpWorldOperationUtil::internalDeactivateIsland(hkpWorld *param_1,hkpSimulationIsland *param_2)

{
  short sVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  char cVar5;
  long lVar6;
  float fVar7;
  
  cVar5 = hkRigidMotionUtilCanDeactivateFinal
                    (param_1 + 0x2a0,*(undefined8 *)(param_2 + 0x60),*(undefined4 *)(param_2 + 0x68)
                     ,0x150);
  if (cVar5 == '\0') {
    param_2[0x32] = (hkpSimulationIsland)((byte)param_2[0x32] & 0xf3 | 4);
    return;
  }
  uVar2 = *(uint *)(param_1 + 0x58);
  if (uVar2 == (*(uint *)(param_1 + 0x5c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1 + 0x50,8);
    uVar2 = *(uint *)(param_1 + 0x58);
  }
  *(hkpSimulationIsland **)(*(long *)(param_1 + 0x50) + (long)(int)uVar2 * 8) = param_2;
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  *(undefined8 *)(*(long *)(param_1 + 0x40) + (ulong)*(ushort *)(param_2 + 0x2c) * 8) =
       *(undefined8 *)(*(long *)(param_1 + 0x40) + (long)(*(int *)(param_1 + 0x48) + -1) * 8);
  *(ushort *)(*(long *)(*(long *)(param_1 + 0x40) + (ulong)*(ushort *)(param_2 + 0x2c) * 8) + 0x2c)
       = *(ushort *)(param_2 + 0x2c);
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
  sVar1 = *(short *)(param_1 + 0x58);
  param_2[0x32] = (hkpSimulationIsland)((byte)param_2[0x32] & 0xfc);
  *(short *)(param_2 + 0x2c) = sVar1 + -1;
  fVar7 = *(float *)(param_1 + 0x2a0);
  *(float *)(param_2 + 0x58) = fVar7;
  if (0 < *(int *)(param_2 + 0x68)) {
    lVar6 = 0;
    while( true ) {
      lVar3 = *(long *)(*(long *)(param_2 + 0x60) + lVar6 * 8);
      hkSweptTransformUtil::freezeMotionState(fVar7,(hkMotionState *)(lVar3 + 0x170));
      (**(code **)(*(long *)(lVar3 + 0x150) + 0xa0))(lVar3 + 0x150,0x1444970);
      (**(code **)(*(long *)(lVar3 + 0x150) + 0xa8))(lVar3 + 0x150,0x1444970);
      iVar4 = (int)lVar6;
      lVar6 = lVar6 + 1;
      if (*(int *)(param_2 + 0x68) <= iVar4 + 1) break;
      fVar7 = *(float *)(param_2 + 0x58);
    }
  }
  hkpWorldCallbackUtil::fireIslandDeactivated(param_1,param_2);
  return;
}

