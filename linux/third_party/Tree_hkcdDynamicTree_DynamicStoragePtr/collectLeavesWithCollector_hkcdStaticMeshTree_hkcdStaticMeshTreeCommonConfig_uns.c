// void hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::collectLeavesWithCollector<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::SubTree::VertexCounter<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>>>(unsigned long, hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::SubTree::VertexCounter<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>>&) const  Linux 0x12b0550

/* void 
   hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::collectLeavesWithCollector<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned
   int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::SubTree::VertexCounter<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned
   int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>
   > >(unsigned long, hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long,
   11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::SubTree::VertexCounter<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned
   int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>
   >&) const */

void __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::
collectLeavesWithCollector<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::SubTree::VertexCounter<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>>>
          (Tree<hkcdDynamicTree::DynamicStoragePtr> *this,ulong param_1,VertexCounter *param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  
  if (param_1 != 0) {
    lVar2 = *(long *)this;
    uVar3 = *(ulong *)(lVar2 + 0x28 + param_1 * 0x40);
    if ((int)uVar3 == 0) {
      hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>
      ::SubTree::
      VertexCounter<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>>
      ::append<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,unsigned_long>
                ((VertexCounter<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>>
                  *)param_2,(Tree *)this,param_1);
      return;
    }
    lVar4 = uVar3 * 0x40;
    uVar1 = *(ulong *)(lVar2 + 0x28 + lVar4);
    if ((int)uVar1 == 0) goto LAB_012b05c2;
LAB_012b05a6:
    do {
      do {
        do {
          uVar3 = uVar1;
          if (uVar3 == 0) {
            return;
          }
          lVar4 = uVar3 * 0x40;
          uVar1 = *(ulong *)(lVar2 + 0x28 + lVar4);
        } while ((int)uVar1 != 0);
LAB_012b05c2:
        hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>
        ::SubTree::
        VertexCounter<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>>
        ::append<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,unsigned_long>
                  ((VertexCounter<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>>
                    *)param_2,(Tree *)this,uVar3);
        lVar2 = *(long *)this;
        uVar1 = *(ulong *)(lVar4 + lVar2 + 0x28);
      } while ((int)uVar1 != 0);
      uVar1 = *(ulong *)(lVar4 + lVar2 + 0x20);
      while (uVar5 = uVar1, param_1 != uVar5) {
        if (*(ulong *)(lVar2 + 0x30 + uVar5 * 0x40) != uVar3) {
          if (uVar5 != 0) goto LAB_012b0614;
          uVar1 = uVar3;
          goto LAB_012b05a6;
        }
        uVar3 = uVar5;
        uVar1 = *(ulong *)(lVar2 + 0x20 + uVar5 * 0x40);
      }
      uVar5 = param_1;
LAB_012b0614:
      uVar1 = *(ulong *)(lVar2 + 0x30 + uVar5 * 0x40);
    } while ((uVar1 != uVar3) || (param_1 != uVar5));
  }
  return;
}

