// hkMemoryAllocator::blockFreeBatch(void**, int, int)  Linux 0x10f9050

/* hkMemoryAllocator::blockFreeBatch(void**, int, int) */

void __thiscall
hkMemoryAllocator::blockFreeBatch(hkMemoryAllocator *this,void **param_1,int param_2,int param_3)

{
  void **ppvVar1;
  
  if (0 < param_2) {
    ppvVar1 = param_1 + (ulong)(param_2 - 1) + 1;
    do {
      if (*param_1 != (void *)0x0) {
        (**(code **)(*(long *)this + 0x18))(this,*param_1,param_3);
      }
      param_1 = param_1 + 1;
    } while (param_1 != ppvVar1);
  }
  return;
}

