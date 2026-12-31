// hkGeometryUtils::weldVertices(hkGeometry&, float)  Linux 0x13a50a0

/* hkGeometryUtils::weldVertices(hkGeometry&, float) */

void hkGeometryUtils::weldVertices(hkGeometry *param_1,float param_2)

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
  undefined4 local_60;
  int local_5c;
  undefined8 local_58;
  undefined4 local_50;
  int local_4c;
  undefined8 local_48;
  int local_40;
  int local_3c;
  undefined8 local_38;
  int local_30;
  int local_2c;
  undefined8 local_28;
  int local_20;
  int local_1c;
  
  uVar1 = 0;
  iVar5 = 0;
  local_70 = 0;
  local_78 = 0;
  local_6c = -0x80000000;
  local_68 = 0;
  iVar3 = *(int *)(param_1 + 0x18) + 4;
  local_60 = 0;
  local_5c = -0x80000000;
  local_58 = 0;
  local_50 = 0;
  local_4c = -0x80000000;
  local_48 = 0;
  local_40 = 0;
  local_3c = 0x80000000;
  if (iVar3 == 0) {
LAB_013a5123:
    local_3c = -0x80000000;
  }
  else {
    local_7c = iVar3 * 0x20;
    uVar1 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                      (&hkContainerHeapAllocator::s_alloc,&local_7c);
    local_3c = local_7c;
    if (local_7c < 0) {
      local_3c = local_7c + 0x1f;
    }
    iVar5 = *(int *)(param_1 + 0x18) + 4;
    local_3c = local_3c >> 5;
    if (local_3c == 0) goto LAB_013a5123;
  }
  uVar2 = 0;
  iVar4 = 0;
  local_38 = 0;
  local_30 = 0;
  local_2c = 0x80000000;
  local_48 = uVar1;
  local_40 = iVar3;
  if (iVar5 == 0) {
LAB_013a515b:
    local_2c = -0x80000000;
  }
  else {
    local_7c = iVar5 * 8;
    uVar2 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                      (&hkContainerHeapAllocator::s_alloc,&local_7c);
    local_2c = local_7c;
    if (local_7c < 0) {
      local_2c = local_7c + 7;
    }
    iVar4 = *(int *)(param_1 + 0x18) + 4;
    local_2c = local_2c >> 3;
    if (local_2c == 0) goto LAB_013a515b;
  }
  uVar1 = 0;
  local_28 = 0;
  local_20 = 0;
  local_1c = 0x80000000;
  local_38 = uVar2;
  local_30 = iVar5;
  if (iVar4 != 0) {
    local_7c = iVar4 << 5;
    uVar1 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                      (&hkContainerHeapAllocator::s_alloc,&local_7c);
    local_1c = local_7c;
    if (local_7c < 0) {
      local_1c = local_7c + 0x1f;
    }
    local_1c = local_1c >> 5;
    if (local_1c != 0) goto LAB_013a519f;
  }
  local_1c = -0x80000000;
LAB_013a519f:
  local_28 = uVar1;
  local_20 = iVar4;
  _weldVertices(param_2,param_1,0,&local_78,&local_68,&local_58,&local_48,&local_38,&local_28);
  local_20 = 0;
  if (-1 < local_1c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_28,local_1c << 5);
  }
  local_28 = 0;
  local_1c = 0x80000000;
  local_30 = 0;
  if (-1 < local_2c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_38,local_2c << 3);
  }
  local_2c = 0x80000000;
  local_38 = 0;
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
              (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 4);
  }
  local_4c = 0x80000000;
  local_58 = 0;
  local_60 = 0;
  if (-1 < local_5c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_68,local_5c << 2);
  }
  local_5c = 0x80000000;
  local_68 = 0;
  local_70 = 0;
  if (-1 < local_6c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_78,local_6c << 2);
  }
  return;
}

