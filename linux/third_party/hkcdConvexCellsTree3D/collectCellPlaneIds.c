// hkcdConvexCellsTree3D::collectCellPlaneIds(hkHandle<unsigned int, 4294967295u, hkcdNewCellsCollection::CellIdDiscriminant>, hkArray<hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, hkContainerHeapAllocator>&) const  Linux 0x1157840

/* hkcdConvexCellsTree3D::collectCellPlaneIds(hkHandle<unsigned int, 4294967295u,
   hkcdNewCellsCollection::CellIdDiscriminant>, hkArray<hkHandle<unsigned int, 268435455u,
   hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, hkContainerHeapAllocator>&) const */

void __thiscall
hkcdConvexCellsTree3D::collectCellPlaneIds(hkcdConvexCellsTree3D *this,uint param_2,long *param_3)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  
  lVar1 = *(long *)(*(long *)(this + 0x18) + 0x10) + (long)(int)param_2 * 0x48;
  iVar2 = *(int *)(lVar1 + 0x10);
  if (0 < iVar2) {
    uVar5 = *(uint *)(param_3 + 1);
    lVar7 = 0;
    do {
      puVar4 = (uint *)((ulong)*(uint *)(*(long *)(lVar1 + 8) + lVar7) * 0x20 +
                       *(long *)(*(long *)(this + 0x20) + 0x30));
      if (puVar4[1] == param_2) {
        uVar6 = *puVar4;
        uVar3 = *(uint *)((long)param_3 + 0xc);
      }
      else {
        uVar6 = ~*puVar4 & 0x10000000 | *puVar4 & 0xefffffff;
        uVar3 = *(uint *)((long)param_3 + 0xc);
      }
      if ((uVar3 & 0x3fffffff) == uVar5) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,4)
        ;
        uVar5 = *(uint *)(param_3 + 1);
      }
      lVar7 = lVar7 + 4;
      *(uint *)(*param_3 + (long)(int)uVar5 * 4) = uVar6;
      uVar5 = (int)param_3[1] + 1;
      *(uint *)(param_3 + 1) = uVar5;
    } while (lVar7 != (ulong)(iVar2 - 1) * 4 + 4);
  }
  return;
}

