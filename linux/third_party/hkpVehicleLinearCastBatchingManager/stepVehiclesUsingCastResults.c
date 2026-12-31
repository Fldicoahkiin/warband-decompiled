// hkpVehicleLinearCastBatchingManager::stepVehiclesUsingCastResults(hkStepInfo const&, int, void*, hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&)  Linux 0x133c090

/* hkpVehicleLinearCastBatchingManager::stepVehiclesUsingCastResults(hkStepInfo const&, int, void*,
   hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&) */

void __thiscall
hkpVehicleLinearCastBatchingManager::stepVehiclesUsingCastResults
          (hkpVehicleLinearCastBatchingManager *this,hkStepInfo *param_1,int param_2,void *param_3,
          hkArray *param_4)

{
  byte bVar1;
  int iVar2;
  hkLifoAllocator *phVar3;
  long lVar4;
  int iVar5;
  CollisionDetectionWheelOutput *extraout_RAX;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  undefined8 *in_FS_OFFSET;
  long local_98;
  LinearCastBatch local_78 [8];
  long local_70;
  CollisionDetectionWheelOutput *local_58;
  uint local_50;
  uint local_4c;
  CollisionDetectionWheelOutput *local_48;
  int local_40;
  
  iVar2 = *(int *)(param_4 + 8);
  getLinearCastBatchFromBuffer(this,param_3,param_2,local_78,param_4);
  local_50 = 0;
  local_58 = (CollisionDetectionWheelOutput *)0x0;
  local_4c = 0x80000000;
  local_40 = 0x10;
  phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_48 = *(CollisionDetectionWheelOutput **)(phVar3 + 0x18);
  if ((*(int *)(phVar3 + 0x10) < 0x600) ||
     (*(CollisionDetectionWheelOutput **)(phVar3 + 0x20) < local_48 + 0x600)) {
    hkLifoAllocator::allocateFromNewSlab(phVar3,0x600);
    local_48 = extraout_RAX;
  }
  else {
    *(CollisionDetectionWheelOutput **)(phVar3 + 0x18) = local_48 + 0x600;
  }
  local_4c = 0x80000010;
  local_58 = local_48;
  if (0 < iVar2) {
    local_98 = 0;
    lVar10 = local_70;
    do {
      lVar6 = *(long *)param_4;
      lVar4 = *(long *)(lVar6 + local_98);
      bVar1 = *(byte *)(*(long *)(lVar4 + 0x38) + 0x20);
      if ((local_4c & 0x3fffffff) < (uint)bVar1) {
        uVar8 = (local_4c & 0x3fffffff) * 2;
        if (uVar8 < bVar1) {
          uVar8 = (uint)bVar1;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,uVar8,0x60);
        plVar12 = *(long **)(lVar4 + 0x78);
LAB_0133c1ac:
        local_50 = (uint)bVar1;
        uVar9 = 0;
        uVar7 = 0;
        do {
          lVar6 = (**(code **)(*plVar12 + 0x88))(plVar12,uVar7,lVar10);
          if (lVar6 == 0) {
            lVar11 = (uVar9 & 0xff) * 0x60;
            (**(code **)(*plVar12 + 0xa0))(plVar12,lVar4,uVar7,local_58 + lVar11);
          }
          else {
            lVar11 = (uVar9 & 0xff) * 0x60;
            (**(code **)(*plVar12 + 0x98))(plVar12,lVar4,uVar7,lVar6,local_58 + lVar11);
          }
          uVar9 = (ulong)((int)uVar9 + 1);
          (**(code **)(*plVar12 + 0x68))(plVar12,lVar4,uVar7,local_58 + lVar11);
          iVar5 = (**(code **)(*plVar12 + 0x78))(plVar12,uVar7);
          lVar10 = lVar10 + (long)iVar5 * 0x50;
          uVar7 = uVar9 & 0xff;
        } while ((uint)(uVar9 & 0xff) < (uint)bVar1);
        lVar6 = *(long *)param_4;
      }
      else {
        plVar12 = *(long **)(lVar4 + 0x78);
        local_50 = (uint)bVar1;
        if (bVar1 != 0) goto LAB_0133c1ac;
      }
      hkpVehicleInstance::stepVehicleUsingWheelCollideOutput
                (*(hkpVehicleInstance **)(lVar6 + local_98),param_1,local_58);
      local_98 = local_98 + 8;
    } while (local_98 != (ulong)(iVar2 - 1) * 8 + 8);
    if (local_58 != local_48) goto LAB_0133c2c6;
  }
  local_50 = 0;
LAB_0133c2c6:
  uVar8 = local_40 * 0x60 + 0x7fU & 0xffffff80;
  phVar3 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar3 + 0x10) < (int)uVar8) ||
      (*(CollisionDetectionWheelOutput **)(phVar3 + 0x18) != local_48 + (int)uVar8)) ||
     (*(CollisionDetectionWheelOutput **)(phVar3 + 0x28) == local_48)) {
    hkLifoAllocator::slowBlockFree(phVar3,local_48,uVar8);
  }
  else {
    *(CollisionDetectionWheelOutput **)(phVar3 + 0x18) = local_48;
  }
  local_50 = 0;
  if (-1 < (int)local_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,local_4c * 0x60);
  }
  return;
}

