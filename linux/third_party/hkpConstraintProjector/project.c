// hkpConstraintProjector::project(hkArray<hkpConstraintInstance*, hkContainerHeapAllocator> const&, hkpRigidBody*, float) const  Linux 0x12b7370

/* hkpConstraintProjector::project(hkArray<hkpConstraintInstance*, hkContainerHeapAllocator> const&,
   hkpRigidBody*, float) const */

void __thiscall
hkpConstraintProjector::project
          (hkpConstraintProjector *this,hkArray *param_1,hkpRigidBody *param_2,float param_3)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  hkpRigidBody *phVar5;
  undefined8 *in_FS_OFFSET;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  uint local_3c;
  undefined8 local_38;
  undefined4 local_30;
  int local_2c;
  undefined8 local_28;
  undefined4 local_20;
  int local_1c;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  phVar5 = param_2;
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtConstraintProjector";
    uVar3 = rdtsc();
    phVar5 = (hkpRigidBody *)(uVar3 >> 0x20);
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  setPreset((hkpConstraintProjector *)&local_88,0,phVar5);
  local_88 = *(undefined8 *)this;
  local_40 = 0;
  local_3c = 0x80000000;
  local_48 = 0;
  local_80 = *(undefined8 *)(this + 8);
  local_38 = 0;
  local_30 = 0;
  local_2c = -0x80000000;
  local_78 = *(undefined8 *)(this + 0x10);
  local_28 = 0;
  local_20 = 0;
  local_1c = -0x80000000;
  local_70 = *(undefined8 *)(this + 0x18);
  local_68 = *(undefined8 *)(this + 0x20);
  local_60 = *(undefined8 *)(this + 0x28);
  local_58 = *(undefined8 *)(this + 0x30);
  local_50 = *(undefined8 *)(this + 0x38);
  hkpConstraintProjectorInternal::project
            ((hkpConstraintProjectorInternal *)&local_88,param_1,param_2,param_3);
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar4 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar4;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  local_20 = 0;
  if (-1 < local_1c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_28,local_1c << 3);
  }
  local_1c = 0x80000000;
  local_28 = 0;
  local_30 = 0;
  if (-1 < local_2c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_38,local_2c * 0x90);
  }
  local_2c = 0x80000000;
  local_38 = 0;
  local_40 = 0;
  if (-1 < (int)local_3c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_48,(local_3c & 0x3fffffff) * 400);
  }
  return;
}

