// hkArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::RootToSectionData, hkContainerHeapAllocator>::hkArray(int)  Linux 0x12a6f90

/* hkArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::RootToSectionData, hkContainerHeapAllocator>::hkArray(int)
    */

void __thiscall
hkArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::RootToSectionData,hkContainerHeapAllocator>
::hkArray(hkArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::RootToSectionData,hkContainerHeapAllocator>
          *this,int param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int local_1c [3];
  
  lVar1 = 0;
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  if (param_1 != 0) {
    local_1c[0] = param_1 * 0x830;
    lVar1 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                      (&hkContainerHeapAllocator::s_alloc,local_1c);
    local_1c[0] = local_1c[0] / 0x830;
    if (local_1c[0] != 0) goto LAB_012a6fbc;
  }
  local_1c[0] = -0x80000000;
LAB_012a6fbc:
  *(long *)this = lVar1;
  *(int *)(this + 8) = param_1;
  *(int *)(this + 0xc) = local_1c[0];
  if (0 < param_1) {
    lVar2 = lVar1 + 0x20;
    do {
      lVar3 = lVar2 + 0x830;
      *(undefined4 *)((lVar2 - lVar1) + 0x3e0 + lVar1 + 0x20) = 0;
      *(undefined4 *)((lVar2 - lVar1) + lVar1 + 0x808) = 0;
      lVar2 = lVar3;
    } while (lVar3 != lVar1 + 0x850 + (ulong)(param_1 - 1) * 0x830);
  }
  return;
}

