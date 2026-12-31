// hkpVehicleManager::stepVehicleArray(hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&, hkStepInfo const&)  Linux 0x133d870

/* hkpVehicleManager::stepVehicleArray(hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&,
   hkStepInfo const&) */

void hkpVehicleManager::stepVehicleArray(hkArray *param_1,hkStepInfo *param_2)

{
  int iVar1;
  hkpVehicleInstance *this;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  CollisionDetectionWheelOutput *extraout_RAX;
  void *extraout_RAX_00;
  void *extraout_RAX_01;
  uint uVar5;
  uint uVar6;
  hkLifoAllocator *phVar7;
  long lVar8;
  uint uVar9;
  undefined8 *in_FS_OFFSET;
  CollisionDetectionWheelOutput *local_b8;
  uint local_b0;
  uint local_ac;
  CollisionDetectionWheelOutput *local_a8;
  int local_a0;
  AerodynamicsDragOutput local_98 [32];
  void *local_78;
  uint local_70;
  uint local_6c;
  void *local_68;
  int local_60;
  void *local_58;
  uint local_50;
  uint local_4c;
  void *local_48;
  int local_40;
  
  local_b8 = (CollisionDetectionWheelOutput *)0x0;
  local_b0 = 0;
  local_ac = 0x80000000;
  local_a0 = 0x20;
  phVar7 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_a8 = *(CollisionDetectionWheelOutput **)(phVar7 + 0x18);
  if ((*(int *)(phVar7 + 0x10) < 0xc00) ||
     (*(CollisionDetectionWheelOutput **)(phVar7 + 0x20) < local_a8 + 0xc00)) {
    hkLifoAllocator::allocateFromNewSlab(phVar7,0xc00);
    phVar7 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_a8 = extraout_RAX;
  }
  else {
    *(CollisionDetectionWheelOutput **)(phVar7 + 0x18) = local_a8 + 0xc00;
  }
  local_60 = 0x20;
  local_ac = 0x80000020;
  local_68 = *(void **)(phVar7 + 0x18);
  local_78 = (void *)0x0;
  local_70 = 0;
  local_6c = 0x80000000;
  local_b8 = local_a8;
  if ((*(int *)(phVar7 + 0x10) < 0x80) || (*(ulong *)(phVar7 + 0x20) < (long)local_68 + 0x80U)) {
    hkLifoAllocator::allocateFromNewSlab(phVar7,0x80);
    phVar7 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_68 = extraout_RAX_00;
  }
  else {
    *(ulong *)(phVar7 + 0x18) = (long)local_68 + 0x80U;
  }
  local_40 = 0x20;
  local_6c = 0x80000020;
  local_48 = *(void **)(phVar7 + 0x18);
  local_58 = (void *)0x0;
  local_50 = 0;
  local_4c = 0x80000000;
  local_78 = local_68;
  if ((*(int *)(phVar7 + 0x10) < 0x80) || (*(ulong *)(phVar7 + 0x20) < (long)local_48 + 0x80U)) {
    hkLifoAllocator::allocateFromNewSlab(phVar7,0x80);
    local_48 = extraout_RAX_01;
  }
  else {
    *(ulong *)(phVar7 + 0x18) = (long)local_48 + 0x80U;
  }
  iVar1 = *(int *)(param_1 + 8);
  local_4c = 0x80000020;
  local_58 = local_48;
  if (0 < iVar1) {
    lVar8 = 0;
    do {
      this = *(hkpVehicleInstance **)(*(long *)param_1 + lVar8);
      uVar6 = (uint)*(byte *)(*(long *)(this + 0x38) + 0x20);
      uVar5 = (uint)*(byte *)(*(long *)(this + 0x38) + 0x20);
      if ((local_ac & 0x3fffffff) < uVar6) {
        uVar6 = (local_ac & 0x3fffffff) * 2;
        if (uVar6 < uVar5) {
          uVar6 = uVar5;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_b8,uVar6,0x60);
        uVar6 = (uint)*(byte *)(*(long *)(this + 0x38) + 0x20);
      }
      uVar9 = uVar6;
      local_b0 = uVar5;
      if ((local_6c & 0x3fffffff) < uVar6) {
        uVar5 = (local_6c & 0x3fffffff) * 2;
        if (uVar5 <= uVar6) {
          uVar5 = uVar6;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_78,uVar5,4);
        uVar9 = (uint)*(byte *)(*(long *)(this + 0x38) + 0x20);
      }
      local_70 = uVar6;
      if ((local_4c & 0x3fffffff) < uVar9) {
        uVar6 = (local_4c & 0x3fffffff) * 2;
        if (uVar6 <= uVar9) {
          uVar6 = uVar9;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,uVar6,4);
      }
      local_50 = uVar9;
      hkpVehicleInstance::updateBeforeCollisionDetection(this);
      lVar2 = *(long *)*in_FS_OFFSET;
      puVar3 = *(undefined8 **)(lVar2 + 8);
      if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
        *puVar3 = "TtVehicleJob";
        uVar4 = rdtsc();
        *(int *)(puVar3 + 1) = (int)uVar4;
        *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
      }
      (**(code **)(**(long **)(this + 0x78) + 0x30))
                (*(undefined4 *)(param_2 + 8),*(long **)(this + 0x78),this,local_b8);
      hkpVehicleInstance::updateComponents
                (this,param_2,local_b8,local_98,(hkArray *)&local_78,(hkArray *)&local_58);
      hkpVehicleInstance::simulateVehicle
                (this,param_2,local_98,(hkArray *)&local_78,(hkArray *)&local_58,
                 (hkpVehicleJobResults *)0x0);
      lVar2 = *(long *)*in_FS_OFFSET;
      puVar3 = *(undefined8 **)(lVar2 + 8);
      if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
        *puVar3 = &DAT_01448397;
        uVar4 = rdtsc();
        *(int *)(puVar3 + 1) = (int)uVar4;
        *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
      }
      lVar8 = lVar8 + 8;
    } while (lVar8 != (ulong)(iVar1 - 1) * 8 + 8);
    if (local_58 != local_48) goto LAB_0133dba6;
  }
  local_50 = 0;
LAB_0133dba6:
  uVar6 = local_40 * 4 + 0x7fU & 0xffffff80;
  phVar7 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar7 + 0x10) < (int)uVar6) ||
      (*(long *)(phVar7 + 0x18) != (long)(int)uVar6 + (long)local_48)) ||
     (*(void **)(phVar7 + 0x28) == local_48)) {
    hkLifoAllocator::slowBlockFree(phVar7,local_48,uVar6);
  }
  else {
    *(void **)(phVar7 + 0x18) = local_48;
  }
  local_50 = 0;
  if (-1 < (int)local_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 2);
  }
  local_4c = 0x80000000;
  local_58 = (void *)0x0;
  uVar6 = 0;
  if (local_78 != local_68) {
    uVar6 = local_70;
  }
  uVar5 = local_60 * 4 + 0x7fU & 0xffffff80;
  phVar7 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar7 + 0x10) < (int)uVar5) ||
      (*(long *)(phVar7 + 0x18) != (long)(int)uVar5 + (long)local_68)) ||
     (local_68 == *(void **)(phVar7 + 0x28))) {
    local_70 = uVar6;
    hkLifoAllocator::slowBlockFree(phVar7,local_68,uVar5);
  }
  else {
    *(void **)(phVar7 + 0x18) = local_68;
  }
  local_70 = 0;
  if (-1 < (int)local_6c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_78,local_6c << 2);
  }
  local_6c = 0x80000000;
  local_78 = (void *)0x0;
  uVar6 = 0;
  if (local_b8 != local_a8) {
    uVar6 = local_b0;
  }
  uVar5 = local_a0 * 0x60 + 0x7fU & 0xffffff80;
  phVar7 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar7 + 0x10) < (int)uVar5) ||
      (*(CollisionDetectionWheelOutput **)(phVar7 + 0x18) != local_a8 + (int)uVar5)) ||
     (local_a8 == *(CollisionDetectionWheelOutput **)(phVar7 + 0x28))) {
    local_b0 = uVar6;
    hkLifoAllocator::slowBlockFree(phVar7,local_a8,uVar5);
  }
  else {
    *(CollisionDetectionWheelOutput **)(phVar7 + 0x18) = local_a8;
  }
  local_b0 = 0;
  if (-1 < (int)local_ac) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_b8,local_ac * 0x60);
  }
  return;
}

