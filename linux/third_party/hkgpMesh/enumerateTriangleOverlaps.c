// hkgpMesh::enumerateTriangleOverlaps(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkArray<hkgpMeshBase::Triangle*, hkContainerHeapAllocator>&) const  Linux 0x13dede0

/* hkgpMesh::enumerateTriangleOverlaps(hkVector4f const&, hkVector4f const&, hkVector4f const&,
   hkArray<hkgpMeshBase::Triangle*, hkContainerHeapAllocator>&) const */

void __thiscall
hkgpMesh::enumerateTriangleOverlaps
          (hkgpMesh *this,hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,
          hkArray *param_4)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  int iVar5;
  undefined8 *puVar6;
  long local_b8;
  int local_b0;
  int local_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  iVar5 = 0;
  local_88 = *(undefined8 *)param_1;
  uStack_80 = *(undefined8 *)(param_1 + 8);
  local_b8 = 0;
  local_78 = *(undefined8 *)param_2;
  uStack_70 = *(undefined8 *)(param_2 + 8);
  local_b0 = 0;
  local_68 = *(undefined8 *)param_3;
  uStack_60 = *(undefined8 *)(param_3 + 8);
  local_ac = -0x80000000;
  hkAabbUtil::calcAabb((hkVector4f *)&local_88,3,(hkAabb *)&local_a8);
  local_58 = (undefined1 *)&local_b8;
  local_48 = local_a8;
  uStack_40 = uStack_a0;
  lVar4 = 0;
  uStack_50 = CONCAT44(uStack_50._4_4_,1);
  local_38 = local_98;
  uStack_30 = uStack_90;
  hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::
  unary<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::AabbOverlapsWithEarlyExitWrapper<hkgpMeshInternals::SimpleCollector>>
            (*(Tree **)(this + 0x48),(AabbOverlapsWithEarlyExitWrapper *)&local_58);
  if (0 < local_b0) {
    do {
      while( true ) {
        plVar3 = (long *)(local_b8 + lVar4);
        local_58 = *(undefined1 **)(*(long *)(*plVar3 + 0x10) + 0x20);
        uStack_50 = *(undefined8 *)(*(long *)(*plVar3 + 0x10) + 0x28);
        local_48 = *(undefined8 *)(*(long *)(*plVar3 + 0x18) + 0x20);
        uStack_40 = *(undefined8 *)(*(long *)(*plVar3 + 0x18) + 0x28);
        local_38 = *(undefined8 *)(*(long *)(*plVar3 + 0x20) + 0x20);
        uStack_30 = *(undefined8 *)(*(long *)(*plVar3 + 0x20) + 0x28);
        iVar2 = hkcdIntersectTriangleTriangle((hkVector4f *)&local_88,(hkVector4f *)&local_58);
        if (iVar2 == 0) break;
        uVar1 = *(uint *)(param_4 + 8);
        puVar6 = (undefined8 *)(local_b8 + lVar4);
        if (uVar1 == (*(uint *)(param_4 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,8);
          uVar1 = *(uint *)(param_4 + 8);
        }
        iVar5 = iVar5 + 1;
        lVar4 = lVar4 + 8;
        *(undefined8 *)(*(long *)param_4 + (long)(int)uVar1 * 8) = *puVar6;
        *(int *)(param_4 + 8) = *(int *)(param_4 + 8) + 1;
        if (local_b0 <= iVar5) goto LAB_013def1b;
      }
      iVar5 = iVar5 + 1;
      lVar4 = lVar4 + 8;
    } while (iVar5 < local_b0);
  }
LAB_013def1b:
  local_b0 = 0;
  if (-1 < local_ac) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_b8,local_ac << 3);
  }
  return;
}

