// hkGeometryUtils::weldVertices(hkGeometry&, float, hkBool, hkArray<int, hkContainerHeapAllocator>&, hkArray<int, hkContainerHeapAllocator>&)  Linux 0x13a4dd0

/* hkGeometryUtils::weldVertices(hkGeometry&, float, hkBool, hkArray<int,
   hkContainerHeapAllocator>&, hkArray<int, hkContainerHeapAllocator>&) */

void hkGeometryUtils::weldVertices
               (undefined4 param_2,long param_1,undefined4 param_3,undefined8 param_4,
               undefined8 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_7c;
  undefined8 local_78;
  undefined4 local_70;
  int local_6c;
  undefined8 local_68;
  int local_60;
  int local_5c;
  undefined8 local_58;
  int local_50;
  int local_4c;
  undefined8 local_48;
  int local_40;
  int local_3c;
  
  uVar1 = 0;
  iVar5 = 0;
  local_70 = 0;
  local_78 = 0;
  local_6c = -0x80000000;
  local_68 = 0;
  iVar3 = *(int *)(param_1 + 0x18) + 4;
  local_60 = 0;
  local_5c = 0x80000000;
  if (iVar3 == 0) {
LAB_013a4e2d:
    local_5c = -0x80000000;
  }
  else {
    local_7c = iVar3 * 0x20;
    uVar1 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                      (&hkContainerHeapAllocator::s_alloc,&local_7c);
    local_5c = local_7c + 0x1f;
    if (-1 < local_7c) {
      local_5c = local_7c;
    }
    iVar5 = *(int *)(param_1 + 0x18) + 4;
    local_5c = local_5c >> 5;
    if (local_5c == 0) goto LAB_013a4e2d;
  }
  uVar2 = 0;
  iVar4 = 0;
  local_58 = 0;
  local_50 = 0;
  local_4c = 0x80000000;
  local_68 = uVar1;
  local_60 = iVar3;
  if (iVar5 == 0) {
LAB_013a4e65:
    local_4c = -0x80000000;
  }
  else {
    local_7c = iVar5 * 8;
    uVar2 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                      (&hkContainerHeapAllocator::s_alloc,&local_7c);
    local_4c = local_7c + 7;
    if (-1 < local_7c) {
      local_4c = local_7c;
    }
    iVar4 = *(int *)(param_1 + 0x18) + 4;
    local_4c = local_4c >> 3;
    if (local_4c == 0) goto LAB_013a4e65;
  }
  uVar1 = 0;
  local_48 = 0;
  local_40 = 0;
  local_3c = 0x80000000;
  local_58 = uVar2;
  local_50 = iVar5;
  if (iVar4 != 0) {
    local_7c = iVar4 << 5;
    uVar1 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                      (&hkContainerHeapAllocator::s_alloc,&local_7c);
    local_3c = local_7c + 0x1f;
    if (-1 < local_7c) {
      local_3c = local_7c;
    }
    local_3c = local_3c >> 5;
    if (local_3c != 0) goto LAB_013a4ea0;
  }
  local_3c = -0x80000000;
LAB_013a4ea0:
  local_48 = uVar1;
  local_40 = iVar4;
  _weldVertices(param_2,param_1,param_3,param_4,param_5,&local_78,&local_68,&local_58,&local_48);
  local_40 = 0;
  if (-1 < local_3c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_48,local_3c << 5);
  }
  local_3c = 0x80000000;
  local_48 = 0;
  local_50 = 0;
  if (-1 < local_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 3);
  }
  local_4c = 0x80000000;
  local_58 = 0;
  local_60 = 0;
  if (-1 < local_5c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_68,local_5c << 5);
  }
  local_5c = 0x80000000;
  local_68 = 0;
  local_70 = 0;
  if (-1 < local_6c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_78,local_6c << 4);
  }
  return;
}

