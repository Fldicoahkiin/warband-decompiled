// hkcdPlanarGeometryPlanesCollection::weldPlanes(hkArray<int, hkContainerHeapAllocator>*)  Linux 0x113d410

/* hkcdPlanarGeometryPlanesCollection::weldPlanes(hkArray<int, hkContainerHeapAllocator>*) */

void __thiscall
hkcdPlanarGeometryPlanesCollection::weldPlanes
          (hkcdPlanarGeometryPlanesCollection *this,hkArray *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *in_FS_OFFSET;
  undefined8 local_38;
  undefined4 local_30;
  int local_2c;
  undefined8 local_28;
  undefined4 local_20;
  int local_1c;
  
  local_38 = 0;
  if (param_1 == (hkArray *)0x0) {
    param_1 = (hkArray *)&local_28;
  }
  local_30 = 0;
  local_2c = 0x80000000;
  local_28 = 0;
  local_20 = 0;
  local_1c = -0x80000000;
  hkcdPlanarGeometryWeldUtil::weldPlanes((hkArray *)(this + 0x20),(hkArray *)&local_38,param_1);
  uVar3 = *(undefined8 *)(this + 0x20);
  puVar4 = *(undefined8 **)(this + 0x30);
  uVar1 = *(undefined4 *)(this + 0x28);
  *(undefined8 *)(this + 0x20) = local_38;
  iVar2 = *(int *)(this + 0x2c);
  *(undefined4 *)(this + 0x28) = local_30;
  *(int *)(this + 0x2c) = local_2c;
  local_38 = uVar3;
  local_30 = uVar1;
  local_2c = iVar2;
  if (puVar4 != (undefined8 *)0x0) {
    *(undefined4 *)(puVar4 + 1) = 0;
    if (-1 < *(int *)((long)puVar4 + 0xc)) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*puVar4,*(int *)((long)puVar4 + 0xc) << 4);
    }
    *puVar4 = 0;
    *(undefined4 *)((long)puVar4 + 0xc) = 0x80000000;
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),puVar4,0x30);
    *(undefined8 *)(this + 0x30) = 0;
  }
  local_20 = 0;
  if (-1 < local_1c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_28,local_1c << 2);
  }
  local_1c = 0x80000000;
  local_28 = 0;
  local_30 = 0;
  if (-1 < local_2c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_38,local_2c << 6);
  }
  return;
}

