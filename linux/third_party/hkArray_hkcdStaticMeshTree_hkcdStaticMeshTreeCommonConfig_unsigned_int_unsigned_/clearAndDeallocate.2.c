// hkArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::RootToSectionData, hkContainerHeapAllocator>::clearAndDeallocate()  Linux 0x12a7fe0

/* hkArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::RootToSectionData,
   hkContainerHeapAllocator>::clearAndDeallocate() */

void __thiscall
hkArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::RootToSectionData,hkContainerHeapAllocator>
::clearAndDeallocate
          (hkArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::RootToSectionData,hkContainerHeapAllocator>
           *this)

{
  *(undefined4 *)(this + 8) = 0;
  if (-1 < (int)*(uint *)(this + 0xc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)this,
               (*(uint *)(this + 0xc) & 0x3fffffff) * 0x830);
  }
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  return;
}

