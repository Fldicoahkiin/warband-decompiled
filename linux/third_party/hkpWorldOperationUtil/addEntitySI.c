// hkpWorldOperationUtil::addEntitySI(hkpWorld*, hkpEntity*, hkpEntityActivation)  Linux 0x1279b20

/* hkpWorldOperationUtil::addEntitySI(hkpWorld*, hkpEntity*, hkpEntityActivation) */

void hkpWorldOperationUtil::addEntitySI(hkpWorld *param_1,hkpEntity *param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  hkpSimulationIsland *phVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  hkpWorld *phVar7;
  undefined8 *in_FS_OFFSET;
  bool bVar8;
  
  *(hkpWorld **)(param_2 + 0x10) = param_1;
  if (param_2[0x15c] == (hkpEntity)0x5) {
    phVar3 = *(hkpSimulationIsland **)(param_1 + 0x30);
LAB_01279c24:
    hkpSimulationIsland::internalAddEntity(phVar3,param_2);
    return;
  }
  if (param_1[0x138] == (hkpWorld)0x0) {
    phVar3 = (hkpSimulationIsland *)**(undefined8 **)(param_1 + 0x40);
  }
  else {
    bVar8 = param_3 == 1;
    if (bVar8) {
      phVar7 = param_1 + 0x40;
      if (4 < *(int *)(param_1 + 0x114)) {
        iVar5 = *(int *)(param_1 + 0x48);
        lVar4 = (long)iVar5 * 8;
        do {
          do {
            do {
              lVar4 = lVar4 + -8;
              iVar5 = iVar5 + -1;
              if (iVar5 < 0) goto LAB_01279c4c;
              phVar3 = *(hkpSimulationIsland **)(*(long *)phVar7 + lVar4);
            } while (phVar3 == (hkpSimulationIsland *)0x0);
          } while (((byte)phVar3[0x32] & 0xc) == 0);
          iVar6 = *(int *)(phVar3 + 0x28);
          if (*(int *)(phVar3 + 0x28) <= *(int *)(phVar3 + 0x68)) {
            iVar6 = *(int *)(phVar3 + 0x68);
          }
        } while (*(int *)(param_1 + 0x114) <= iVar6 + 4);
        phVar3[0x31] = (hkpSimulationIsland)((byte)phVar3[0x31] & 0xf3 | 4);
        goto LAB_01279c24;
      }
    }
    else {
      phVar7 = param_1 + 0x50;
    }
LAB_01279c4c:
    phVar3 = (hkpSimulationIsland *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0xb8);
    hkpSimulationIsland::hkpSimulationIsland(phVar3,param_1);
    phVar3[0x32] = (hkpSimulationIsland)((byte)phVar3[0x32] & 0xf0 | bVar8 * '\x04' | bVar8);
    uVar1 = *(undefined4 *)(phVar7 + 8);
    *(short *)(phVar3 + 0x2c) = (short)uVar1;
    phVar3[0x30] = SUB41(uVar1,0);
    uVar2 = *(uint *)(phVar7 + 8);
    if (uVar2 == (*(uint *)(phVar7 + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar7,8);
      uVar2 = *(uint *)(phVar7 + 8);
    }
    *(hkpSimulationIsland **)(*(long *)phVar7 + (long)(int)uVar2 * 8) = phVar3;
    *(int *)(phVar7 + 8) = *(int *)(phVar7 + 8) + 1;
  }
  hkpSimulationIsland::internalAddEntity(phVar3,param_2);
  phVar3[0x30] = SUB41(*(undefined4 *)(param_2 + 0x134),0);
  return;
}

