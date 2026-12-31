// hkGeometryProcessing::PoolAllocator<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>, 32, hkContainerHeapAllocator>::release(hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>*)  Linux 0x13f2190

/* hkGeometryProcessing::PoolAllocator<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,
   32, 
   hkContainerHeapAllocator>::release(hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>*)
    */

void __thiscall
hkGeometryProcessing::
PoolAllocator<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,32,hkContainerHeapAllocator>
::release(PoolAllocator<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator>,32,hkContainerHeapAllocator>
          *this,DefaultEdgeData *param_1)

{
  Pool *pPVar1;
  Pool *pPVar2;
  
  if (param_1 != (DefaultEdgeData *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
    if (-1 < *(int *)(param_1 + 0xc)) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)param_1,
                 *(int *)(param_1 + 0xc) << 3);
    }
    pPVar2 = *(Pool **)(param_1 + 0x20);
    *(undefined8 *)param_1 = 0;
    *(undefined4 *)(param_1 + 0xc) = 0x80000000;
    pPVar1 = pPVar2 + 0x618;
    *(int *)pPVar1 = *(int *)pPVar1 + -1;
    if (*(int *)pPVar1 == 0) {
      releasePool(this,pPVar2);
      return;
    }
  }
  return;
}

