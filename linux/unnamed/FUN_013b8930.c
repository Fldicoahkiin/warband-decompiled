// FUN_013b8930  Linux 0x13b8930

void FUN_013b8930(undefined8 *param_1)

{
  void *pvVar1;
  hkLifoAllocator *this;
  uint uVar2;
  undefined8 *in_FS_OFFSET;
  
  pvVar1 = (void *)param_1[2];
  if ((void *)*param_1 == pvVar1) {
    *(undefined4 *)(param_1 + 1) = 0;
  }
  uVar2 = *(int *)(param_1 + 3) * 0x30 + 0x7fU & 0xffffff80;
  this = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(this + 0x10) < (int)uVar2) ||
      (*(long *)(this + 0x18) != (long)(int)uVar2 + (long)pvVar1)) ||
     (pvVar1 == *(void **)(this + 0x28))) {
    hkLifoAllocator::slowBlockFree(this,pvVar1,uVar2);
  }
  else {
    *(void **)(this + 0x18) = pvVar1;
  }
  *(undefined4 *)(param_1 + 1) = 0;
  if (-1 < *(int *)((long)param_1 + 0xc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*param_1,*(int *)((long)param_1 + 0xc) * 0x30);
  }
  *param_1 = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0x80000000;
  return;
}

