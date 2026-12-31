// hkpVehicleRayCastBatchingManager::stepVehiclesUsingCastResults(hkStepInfo const&, int, void*, hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&)  Linux 0x133f4c0

/* hkpVehicleRayCastBatchingManager::stepVehiclesUsingCastResults(hkStepInfo const&, int, void*,
   hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&) */

void __thiscall
hkpVehicleRayCastBatchingManager::stepVehiclesUsingCastResults
          (hkpVehicleRayCastBatchingManager *this,hkStepInfo *param_1,int param_2,void *param_3,
          hkArray *param_4)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  hkLifoAllocator *phVar4;
  long lVar5;
  long *plVar6;
  CollisionDetectionWheelOutput *extraout_RAX;
  CollisionDetectionWheelOutput *pCVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 *in_FS_OFFSET;
  uint local_88;
  long local_78 [2];
  long local_68;
  CollisionDetectionWheelOutput *local_58;
  uint local_50;
  uint local_4c;
  CollisionDetectionWheelOutput *local_48;
  int local_40;
  
  iVar3 = *(int *)(param_4 + 8);
  getRaycastBatchFromBuffer(this,param_3,param_2,(RaycastBatch *)local_78,param_4);
  local_50 = 0;
  local_58 = (CollisionDetectionWheelOutput *)0x0;
  local_4c = 0x80000000;
  local_40 = 0x10;
  phVar4 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_48 = *(CollisionDetectionWheelOutput **)(phVar4 + 0x18);
  if ((*(int *)(phVar4 + 0x10) < 0x600) ||
     (*(CollisionDetectionWheelOutput **)(phVar4 + 0x20) < local_48 + 0x600)) {
    hkLifoAllocator::allocateFromNewSlab(phVar4,0x600);
    local_48 = extraout_RAX;
  }
  else {
    *(CollisionDetectionWheelOutput **)(phVar4 + 0x18) = local_48 + 0x600;
  }
  local_4c = 0x80000010;
  local_58 = local_48;
  if (0 < iVar3) {
    lVar12 = 0;
    lVar11 = local_78[0];
    do {
      lVar1 = lVar12 * 8;
      lVar5 = *(long *)(*(long *)param_4 + lVar12 * 8);
      bVar2 = *(byte *)(*(long *)(lVar5 + 0x38) + 0x20);
      local_88 = (uint)bVar2;
      if ((local_4c & 0x3fffffff) < local_88) {
        uVar9 = (local_4c & 0x3fffffff) * 2;
        uVar8 = (uint)bVar2;
        if (bVar2 <= uVar9) {
          uVar8 = uVar9;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,uVar8,0x60);
        local_88 = (uint)*(byte *)(*(long *)(lVar5 + 0x38) + 0x20);
      }
      plVar6 = *(long **)(lVar5 + 0x78);
      local_50 = (uint)bVar2;
      if (local_88 != 0) {
        lVar10 = 0;
        uVar9 = 0;
        do {
          while (*(char *)(local_68 + lVar12) != '\0') {
            if (*(int *)(lVar11 + 100) == 0) {
              (**(code **)(*plVar6 + 0x90))(plVar6,lVar5,uVar9,local_58 + lVar10);
            }
            else {
              (**(code **)(*plVar6 + 0x88))
                        (plVar6,lVar5,uVar9,*(undefined8 *)(lVar11 + 0x58),local_58 + lVar10);
            }
            uVar8 = uVar9 + 1;
            lVar11 = lVar11 + 0x70;
            pCVar7 = local_58 + lVar10;
            lVar10 = lVar10 + 0x60;
            (**(code **)(*plVar6 + 0x68))(plVar6,lVar5,uVar9,pCVar7);
            uVar9 = uVar8;
            if (uVar8 == local_88) goto LAB_0133f68c;
          }
          (**(code **)(*plVar6 + 0x90))(plVar6,lVar5,uVar9,local_58 + lVar10);
          uVar8 = uVar9 + 1;
          pCVar7 = local_58 + lVar10;
          lVar10 = lVar10 + 0x60;
          (**(code **)(*plVar6 + 0x68))(plVar6,lVar5,uVar9,pCVar7);
          uVar9 = uVar8;
        } while (uVar8 != local_88);
      }
LAB_0133f68c:
      lVar12 = lVar12 + 1;
      hkpVehicleInstance::stepVehicleUsingWheelCollideOutput
                (*(hkpVehicleInstance **)(*(long *)param_4 + lVar1),param_1,local_58);
    } while ((int)lVar12 < iVar3);
    if (local_58 != local_48) goto LAB_0133f6f3;
  }
  local_50 = 0;
LAB_0133f6f3:
  uVar9 = local_40 * 0x60 + 0x7fU & 0xffffff80;
  phVar4 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar4 + 0x10) < (int)uVar9) ||
      (*(CollisionDetectionWheelOutput **)(phVar4 + 0x18) != local_48 + (int)uVar9)) ||
     (*(CollisionDetectionWheelOutput **)(phVar4 + 0x28) == local_48)) {
    hkLifoAllocator::slowBlockFree(phVar4,local_48,uVar9);
  }
  else {
    *(CollisionDetectionWheelOutput **)(phVar4 + 0x18) = local_48;
  }
  local_50 = 0;
  if (-1 < (int)local_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,local_4c * 0x60);
  }
  return;
}

