// hkpWorldOperationUtil::addActionsToEntitysIsland(hkpWorld*, hkpEntity*, hkArray<hkpAction*, hkContainerHeapAllocator>&)  Linux 0x127d7d0

/* hkpWorldOperationUtil::addActionsToEntitysIsland(hkpWorld*, hkpEntity*, hkArray<hkpAction*,
   hkContainerHeapAllocator>&) */

void hkpWorldOperationUtil::addActionsToEntitysIsland
               (hkpWorld *param_1,hkpEntity *param_2,hkArray *param_3)

{
  uint uVar1;
  hkpSimulationIsland *this;
  hkpAction *phVar2;
  hkpEntity *phVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  bool bVar9;
  undefined1 *local_c8;
  int local_c0;
  int local_bc;
  undefined1 local_b8 [136];
  
  local_c8 = local_b8;
  this = *(hkpSimulationIsland **)(param_2 + 0x128);
  local_c0 = 0;
  local_bc = -0x7ffffff0;
  if (0 < *(int *)(param_3 + 8)) {
    lVar8 = 0;
    iVar6 = 0;
LAB_0127d820:
    do {
      phVar2 = *(hkpAction **)(*(long *)param_3 + lVar8);
      if (this == *(hkpSimulationIsland **)(param_1 + 0x30)) {
        hkpSimulationIsland::addAction(this,phVar2);
        if (*(short *)(phVar2 + 10) != 0) {
          do {
            uVar1 = *(uint *)(phVar2 + 8);
            LOCK();
            bVar9 = uVar1 == *(uint *)(phVar2 + 8);
            if (bVar9) {
              *(uint *)(phVar2 + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar9);
          if ((short)(uVar1 - 1) == 0) {
            iVar6 = iVar6 + 1;
            lVar8 = lVar8 + 8;
            (**(code **)(*(long *)phVar2 + 0x20))(phVar2);
            if (*(int *)(param_3 + 8) <= iVar6) break;
            goto LAB_0127d820;
          }
        }
      }
      else {
        hkpSimulationIsland::addAction(this,phVar2);
        if (*(short *)(phVar2 + 10) != 0) {
          do {
            uVar1 = *(uint *)(phVar2 + 8);
            LOCK();
            bVar9 = uVar1 == *(uint *)(phVar2 + 8);
            if (bVar9) {
              *(uint *)(phVar2 + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar9);
          if ((short)(uVar1 - 1) == 0) {
            (**(code **)(*(long *)phVar2 + 0x20))(phVar2);
          }
        }
        local_c0 = 0;
        iVar5 = 0;
        (**(code **)(*(long *)phVar2 + 0x30))(phVar2,&local_c8);
        lVar4 = 0;
        iVar7 = local_c0;
        if (0 < local_c0) {
          do {
            phVar3 = *(hkpEntity **)(local_c8 + lVar4);
            if ((((phVar3 != param_2) && (phVar3[0x15c] != (hkpEntity)0x5)) &&
                (param_2[0x15c] != (hkpEntity)0x5)) &&
               (*(long *)(phVar3 + 0x128) != *(long *)(param_2 + 0x128))) {
              mergeIslands(*(hkpWorld **)(phVar3 + 0x10),phVar3,param_2);
              iVar7 = local_c0;
            }
            iVar5 = iVar5 + 1;
            lVar4 = lVar4 + 8;
          } while (iVar5 < iVar7);
        }
      }
      iVar6 = iVar6 + 1;
      lVar8 = lVar8 + 8;
    } while (iVar6 < *(int *)(param_3 + 8));
    local_c0 = 0;
    if (-1 < local_bc) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_c8,local_bc * 8);
    }
  }
  return;
}

