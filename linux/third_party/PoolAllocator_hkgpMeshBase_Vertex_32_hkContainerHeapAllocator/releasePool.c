// hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex, 32, hkContainerHeapAllocator>::releasePool(hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex, 32, hkContainerHeapAllocator>::Pool*)  Linux 0x13f0110

/* hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex, 32,
   hkContainerHeapAllocator>::releasePool(hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,
   32, hkContainerHeapAllocator>::Pool*) */

void __thiscall
hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>::releasePool
          (PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator> *this,Pool *param_1)

{
  if (*(long *)(param_1 + 0xe08) == 0) {
    *(undefined8 *)this = *(undefined8 *)(param_1 + 0xe10);
  }
  else {
    *(undefined8 *)(*(long *)(param_1 + 0xe08) + 0xe10) = *(undefined8 *)(param_1 + 0xe10);
  }
  if (*(long *)(param_1 + 0xe10) != 0) {
    *(undefined8 *)(*(long *)(param_1 + 0xe10) + 0xe08) = *(undefined8 *)(param_1 + 0xe08);
  }
                    /* WARNING: Could not recover jumptable at 0x013f0157. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
            (&hkContainerHeapAllocator::s_alloc,param_1,0xe20);
  return;
}

