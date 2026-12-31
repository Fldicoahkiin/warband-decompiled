// hkBindingClassNameRegistry::ClassAllocationsTracker::~ClassAllocationsTracker()  macOS 0x100595cd0

void FUN_100595cd0(long *param_1)

{
  long lVar1;
  hkMemoryAllocator *this;
  int iVar2;
  int iVar3;
  
  lVar1 = 8;
  if (0 < (int)param_1[1]) {
    iVar2 = 0;
    do {
      FUN_100595d90(param_1,*(undefined8 *)(*param_1 + -8 + lVar1),*param_1 + lVar1);
      iVar3 = (int)param_1[1];
      lVar1 = lVar1 + 0x18;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
    if (0 < iVar3) {
      this = (hkMemoryAllocator *)(*param_1 + -0x10 + (long)iVar3 * 0x18);
      do {
        hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
        clearAndDeallocate(this);
        hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
        ~hkMapBase((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                    *)this);
        iVar3 = iVar3 + -1;
        this = this + -0x18;
      } while (0 < iVar3);
    }
  }
  *(undefined4 *)(param_1 + 1) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0xc)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,*param_1,(*(uint *)((long)param_1 + 0xc) & 0x3fffffff) * 0x18);
  }
  *param_1 = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0x80000000;
  return;
}

