// hkpWorldOperationUtil::cleanupDirtyIslands(hkpWorld*)  Linux 0x127e730

/* hkpWorldOperationUtil::cleanupDirtyIslands(hkpWorld*) */

void hkpWorldOperationUtil::cleanupDirtyIslands(hkpWorld *param_1)

{
  hkpSimulationIsland *phVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  int iVar5;
  long *plVar6;
  hkpSimulationIsland *phVar7;
  hkpSimulationIsland hVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  
  iVar2 = *(int *)(param_1 + 0x68);
  if (iVar2 == 0) {
    return;
  }
  if (1 < iVar2) {
    hkAlgorithm::
    quickSortRecursive<hkpSimulationIsland*,hkBool(*)(hkpSimulationIsland_const*,hkpSimulationIsland_const*)>
              (*(hkpSimulationIsland ***)(param_1 + 0x60),0,iVar2 + -1,FUN_012792c0);
    iVar2 = *(int *)(param_1 + 0x68);
  }
  if (0 < iVar2) {
    lVar10 = 0;
    iVar5 = 0;
    do {
      if (*(long *)(*(long *)(param_1 + 0x60) + lVar10) != 0) {
        *(short *)(*(long *)(*(long *)(param_1 + 0x60) + lVar10) + 0x2e) = (short)iVar5;
        iVar2 = *(int *)(param_1 + 0x68);
      }
      iVar5 = iVar5 + 1;
      lVar10 = lVar10 + 8;
    } while (iVar5 < iVar2);
  }
  do {
    lVar10 = (long)iVar2 * 8;
    do {
      lVar10 = lVar10 + -8;
      if (iVar2 == 0) {
        hkpWorld::checkDeterminism();
        return;
      }
      iVar2 = iVar2 + -1;
      phVar7 = *(hkpSimulationIsland **)(*(long *)(param_1 + 0x60) + lVar10);
      *(int *)(param_1 + 0x68) = iVar2;
    } while (phVar7 == (hkpSimulationIsland *)0x0);
    hVar8 = phVar7[0x31];
    *(undefined2 *)(phVar7 + 0x2e) = 0xffff;
    if (((byte)hVar8 & 0x10) != 0) {
      iVar2 = *(int *)(phVar7 + 0x50);
      if (0 < iVar2) {
        plVar6 = *(long **)(phVar7 + 0x48);
        plVar4 = plVar6;
        iVar5 = 0;
        if (*plVar6 == 0) {
          iVar3 = 1;
          iVar5 = 0;
        }
        else {
          do {
            iVar3 = iVar5;
            plVar4 = plVar4 + 1;
            iVar5 = iVar3 + 1;
            if (iVar5 == iVar2) goto LAB_0127e816;
          } while (*plVar4 != 0);
          iVar3 = iVar3 + 2;
        }
        if (iVar3 < iVar2) {
          lVar10 = (long)iVar3 << 3;
          while( true ) {
            if (*(long *)((long)plVar6 + lVar10) != 0) {
              lVar11 = (long)iVar5;
              iVar5 = iVar5 + 1;
              plVar6[lVar11] = *(long *)((long)plVar6 + lVar10);
            }
            iVar3 = iVar3 + 1;
            lVar10 = lVar10 + 8;
            if (*(int *)(phVar7 + 0x50) <= iVar3) break;
            plVar6 = *(long **)(phVar7 + 0x48);
          }
        }
        if (iVar5 != -1) {
          if ((int)(*(uint *)(phVar7 + 0x54) & 0x3fffffff) < iVar5) {
            iVar2 = (*(uint *)(phVar7 + 0x54) & 0x3fffffff) * 2;
            if (iVar2 <= iVar5) {
              iVar2 = iVar5;
            }
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar7 + 0x48,iVar2,8
                      );
          }
          *(int *)(phVar7 + 0x50) = iVar5;
        }
        hVar8 = phVar7[0x31];
      }
LAB_0127e816:
      phVar7[0x31] = (hkpSimulationIsland)((byte)hVar8 & 0xcf);
    }
    hVar8 = phVar7[0x32];
    if (((byte)hVar8 >> 2 & 3) == ((byte)hVar8 & 3)) {
      if ((((byte)hVar8 & 0x10) != 0) && (((byte)hVar8 & 1) != 0)) {
        phVar7[0x32] = (hkpSimulationIsland)((byte)hVar8 & 0xcf);
        iVar2 = *(int *)(param_1 + 0x114);
        iVar5 = *(int *)(phVar7 + 0x68);
        if (*(int *)(phVar7 + 0x68) < *(int *)(phVar7 + 0x28)) {
          iVar5 = *(int *)(phVar7 + 0x28);
        }
        if (iVar5 < iVar2) {
          while (param_1[0x138] != (hkpWorld)0x0) {
            iVar3 = *(int *)(param_1 + 0x48);
            lVar10 = (long)iVar3 * 8;
            do {
              do {
                do {
                  lVar10 = lVar10 + -8;
                  iVar3 = iVar3 + -1;
                  if (iVar3 < 0) goto LAB_0127e846;
                  phVar1 = *(hkpSimulationIsland **)(*(long *)(param_1 + 0x40) + lVar10);
                } while (phVar7 == phVar1);
              } while (((byte)phVar1[0x32] & 0xc) == 0);
              iVar9 = *(int *)(phVar1 + 0x28);
              if (*(int *)(phVar1 + 0x28) <= *(int *)(phVar1 + 0x68)) {
                iVar9 = *(int *)(phVar1 + 0x68);
              }
            } while (iVar2 <= iVar9 + iVar5);
            phVar1[0x31] = (hkpSimulationIsland)((byte)phVar1[0x31] & 0xf3 | 4);
            lVar10 = **(long **)(phVar7 + 0x60);
            internalMergeTwoIslands(param_1,phVar7,phVar1);
            iVar2 = *(int *)(param_1 + 0x114);
            phVar7 = *(hkpSimulationIsland **)(lVar10 + 0x128);
            iVar5 = *(int *)(phVar7 + 0x68);
            if (*(int *)(phVar7 + 0x68) < *(int *)(phVar7 + 0x28)) {
              iVar5 = *(int *)(phVar7 + 0x28);
            }
            if (iVar2 <= iVar5) break;
          }
        }
      }
    }
    else if (((byte)hVar8 >> 2 & 1) == 0) {
      internalDeactivateIsland(param_1,phVar7);
    }
    else {
      internalActivateIsland(param_1,phVar7,1);
    }
LAB_0127e846:
    iVar2 = *(int *)(param_1 + 0x68);
  } while( true );
}

