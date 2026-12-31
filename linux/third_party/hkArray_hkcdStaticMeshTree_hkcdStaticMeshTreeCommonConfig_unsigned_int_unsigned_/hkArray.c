// hkArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::VertexMap, hkContainerHeapAllocator>::hkArray(int, hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::VertexMap const&)  Linux 0x12a6ef0

/* hkArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::VertexMap, hkContainerHeapAllocator>::hkArray(int,
   hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::VertexMap const&) */

void __thiscall
hkArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::VertexMap,hkContainerHeapAllocator>
::hkArray(hkArray<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::VertexMap,hkContainerHeapAllocator>
          *this,int param_1,VertexMap *param_2)

{
  long lVar1;
  long lVar2;
  int local_1c [3];
  
  lVar1 = 0;
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  if (param_1 != 0) {
    local_1c[0] = param_1 * 8;
    lVar1 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                      (&hkContainerHeapAllocator::s_alloc,local_1c);
    if (local_1c[0] < 0) {
      local_1c[0] = local_1c[0] + 7;
    }
    local_1c[0] = local_1c[0] >> 3;
    if (local_1c[0] != 0) goto LAB_012a6f1b;
  }
  local_1c[0] = -0x80000000;
LAB_012a6f1b:
  *(int *)(this + 0xc) = local_1c[0];
  lVar2 = 0;
  *(long *)this = lVar1;
  *(int *)(this + 8) = param_1;
  if (0 < param_1) {
    do {
      *(undefined8 *)(lVar1 + lVar2 * 8) = *(undefined8 *)param_2;
      lVar2 = lVar2 + 1;
    } while ((int)lVar2 < param_1);
  }
  return;
}

