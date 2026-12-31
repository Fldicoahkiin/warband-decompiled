// hkMemoryAllocator::blockAllocBatch(void**, int, int)  Linux 0x10f9000

/* hkMemoryAllocator::blockAllocBatch(void**, int, int) */

void __thiscall
hkMemoryAllocator::blockAllocBatch(hkMemoryAllocator *this,void **param_1,int param_2,int param_3)

{
  void **ppvVar1;
  void *pvVar2;
  
  if (0 < param_2) {
    ppvVar1 = param_1 + (ulong)(param_2 - 1) + 1;
    do {
      pvVar2 = (void *)(**(code **)(*(long *)this + 0x10))(this,param_3);
      *param_1 = pvVar2;
      param_1 = param_1 + 1;
    } while (param_1 != ppvVar1);
  }
  return;
}

