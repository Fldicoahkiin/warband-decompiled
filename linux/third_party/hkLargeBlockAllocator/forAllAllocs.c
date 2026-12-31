// hkLargeBlockAllocator::forAllAllocs(void (*)(void*, unsigned long, void*), void*)  Linux 0x110f120

/* hkLargeBlockAllocator::forAllAllocs(void (*)(void*, unsigned long, void*), void*) */

void __thiscall
hkLargeBlockAllocator::forAllAllocs
          (hkLargeBlockAllocator *this,_func_void_void_ptr_ulong_void_ptr *param_1,void *param_2)

{
  void *pvVar1;
  hkLargeBlockAllocator *phVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  
  *(ulong *)(*(long *)(this + 0x28) + 8) = *(ulong *)(this + 0x30) | 1;
  phVar2 = *(hkLargeBlockAllocator **)(this + 0x180);
  do {
    if (phVar2 == this + 0x178) {
      return;
    }
    lVar3 = *(long *)(phVar2 + 0x20);
    for (lVar4 = *(long *)(phVar2 + 0x18); lVar4 != lVar3 + -0x10; lVar4 = lVar4 + uVar5) {
      while (uVar5 = *(ulong *)(lVar4 + 8) & 0xfffffffffffffffc, (*(ulong *)(lVar4 + 8) & 2) != 0) {
        pvVar1 = (void *)(lVar4 + 0x10);
        lVar4 = lVar4 + uVar5;
        (*param_1)(pvVar1,uVar5 - 0x10,param_2);
        if (lVar3 + -0x10 == lVar4) goto LAB_0110f1a5;
      }
    }
LAB_0110f1a5:
    phVar2 = *(hkLargeBlockAllocator **)(phVar2 + 8);
  } while( true );
}

