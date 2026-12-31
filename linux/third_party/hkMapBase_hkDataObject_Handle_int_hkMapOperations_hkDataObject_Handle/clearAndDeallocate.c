// hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>>::clearAndDeallocate(hkMemoryAllocator&)  Linux 0x135fda0

/* hkMapBase<hkDataObject_Handle, int, hkMapOperations<hkDataObject_Handle>
   >::clearAndDeallocate(hkMemoryAllocator&) */

void __thiscall
hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::clearAndDeallocate
          (hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>> *this,
          hkMemoryAllocator *param_1)

{
  clear(this);
  if (-1 < *(int *)(this + 8)) {
    (**(code **)(*(long *)param_1 + 0x18))
              (param_1,*(undefined8 *)this,(*(int *)(this + 0xc) * 3 + 3) * 8);
  }
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  return;
}

