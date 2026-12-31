// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::clearAndDeallocate(hkMemoryAllocator&)  Linux 0x10f8810

/* hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>
   >::clearAndDeallocate(hkMemoryAllocator&) */

void __thiscall
hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
          (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this,
          hkMemoryAllocator *param_1)

{
  clear(this);
  if (-1 < *(int *)(this + 8)) {
    (**(code **)(*(long *)param_1 + 0x18))
              (param_1,*(undefined8 *)this,(*(int *)(this + 0xc) + 1) * 0x10);
  }
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  return;
}

