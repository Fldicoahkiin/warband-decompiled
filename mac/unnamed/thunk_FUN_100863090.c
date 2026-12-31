// thunk_FUN_100863090  macOS 0x1008631a0

void thunk_FUN_100863090(undefined8 *param_1)

{
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *this;
  void *pvVar1;
  
  this = (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)param_1[8];
  if (this != (hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)0x0) {
    FUN_1005a4700(this);
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(this);
    pvVar1 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar1 + 0x58) + 0x18))
              (*(long **)((long)pvVar1 + 0x58),this,0x18);
  }
  *(undefined4 *)(param_1 + 7) = 0;
  if (-1 < *(int *)((long)param_1 + 0x3c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[6],*(int *)((long)param_1 + 0x3c) << 4);
  }
  param_1[6] = 0;
  *(undefined4 *)((long)param_1 + 0x3c) = 0x80000000;
  *(undefined4 *)(param_1 + 5) = 0;
  if (-1 < *(int *)((long)param_1 + 0x2c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[4],*(int *)((long)param_1 + 0x2c) << 4);
  }
  param_1[4] = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0x80000000;
  *(undefined4 *)(param_1 + 3) = 0;
  if (-1 < *(int *)((long)param_1 + 0x1c)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[2],*(int *)((long)param_1 + 0x1c) << 5);
  }
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0x80000000;
  *(undefined4 *)(param_1 + 1) = 0;
  if (-1 < *(int *)((long)param_1 + 0xc)) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,*param_1,*(int *)((long)param_1 + 0xc) << 3);
  }
  *param_1 = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0x80000000;
  return;
}

