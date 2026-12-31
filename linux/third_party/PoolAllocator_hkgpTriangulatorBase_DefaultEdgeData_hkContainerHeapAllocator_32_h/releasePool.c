// hkGeometryProcessing::PoolAllocator<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, 32, hkContainerHeapAllocator>::releasePool(hkGeometryProcessing::PoolAllocator<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, 32, hkContainerHeapAllocator>::Pool*)  Linux 0x13f1e40

/* hkGeometryProcessing::PoolAllocator<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   32, 
   hkContainerHeapAllocator>::releasePool(hkGeometryProcessing::PoolAllocator<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   32, hkContainerHeapAllocator>::Pool*) */

void __thiscall
hkGeometryProcessing::
PoolAllocator<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,32,hkContainerHeapAllocator>
::releasePool(PoolAllocator<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,32,hkContainerHeapAllocator>
              *this,Pool *param_1)

{
  if (*(long *)(param_1 + 0x608) == 0) {
    *(undefined8 *)this = *(undefined8 *)(param_1 + 0x610);
  }
  else {
    *(undefined8 *)(*(long *)(param_1 + 0x608) + 0x610) = *(undefined8 *)(param_1 + 0x610);
  }
  if (*(long *)(param_1 + 0x610) != 0) {
    *(undefined8 *)(*(long *)(param_1 + 0x610) + 0x608) = *(undefined8 *)(param_1 + 0x608);
  }
                    /* WARNING: Could not recover jumptable at 0x013f1e87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
            (&hkContainerHeapAllocator::s_alloc,param_1,0x620);
  return;
}

