// hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle, 32, hkContainerHeapAllocator>::releasePool(hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle, 32, hkContainerHeapAllocator>::Pool*)  Linux 0x13ef640

/* hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle, 32,
   hkContainerHeapAllocator>::releasePool(hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle,
   32, hkContainerHeapAllocator>::Pool*) */

void __thiscall
hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator>::releasePool
          (PoolAllocator<hkgpMeshBase::Triangle,32,hkContainerHeapAllocator> *this,Pool *param_1)

{
  if (*(long *)(param_1 + 0x1008) == 0) {
    *(undefined8 *)this = *(undefined8 *)(param_1 + 0x1010);
  }
  else {
    *(undefined8 *)(*(long *)(param_1 + 0x1008) + 0x1010) = *(undefined8 *)(param_1 + 0x1010);
  }
  if (*(long *)(param_1 + 0x1010) != 0) {
    *(undefined8 *)(*(long *)(param_1 + 0x1010) + 0x1008) = *(undefined8 *)(param_1 + 0x1008);
  }
                    /* WARNING: Could not recover jumptable at 0x013ef687. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
            (&hkContainerHeapAllocator::s_alloc,param_1,0x1020);
  return;
}

