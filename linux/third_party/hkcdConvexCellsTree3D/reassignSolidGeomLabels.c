// hkcdConvexCellsTree3D::reassignSolidGeomLabels(hkcdPlanarGeometry const&, hkcdPlanarSolid*, hkArray<hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>, hkContainerHeapAllocator> const&, hkcdPlanarEntityDebugger*)  Linux 0x1161a90

/* hkcdConvexCellsTree3D::reassignSolidGeomLabels(hkcdPlanarGeometry const&, hkcdPlanarSolid*,
   hkArray<hkHandle<unsigned int, 0u, hkcdPlanarGeometryPolygonCollection::PolygonIdDiscriminant>,
   hkContainerHeapAllocator> const&, hkcdPlanarEntityDebugger*) */

void hkcdConvexCellsTree3D::reassignSolidGeomLabels
               (hkcdPlanarGeometry *param_1,hkcdPlanarSolid *param_2,hkArray *param_3,
               hkcdPlanarEntityDebugger *param_4)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  
  markBoundaryCells(param_1,(hkArray *)param_2,param_4);
  inferCellsLabels((hkcdPlanarEntityDebugger *)param_1);
  lVar3 = *(long *)(param_3 + 0x18);
  uVar2 = *(int *)(lVar3 + 0x18) - 1;
  if (-1 < (int)uVar2) {
    lVar1 = (long)(int)uVar2 * 0x28;
    while( true ) {
      lVar3 = *(long *)(lVar3 + 0x10) + lVar1;
      if ((*(short *)(lVar3 + 0x24) != 0xf) && ((ushort)(*(short *)(lVar3 + 0x24) - 1U) < 2)) {
        if (*(int *)(lVar3 + 0x20) == -1) {
          *(undefined2 *)(lVar3 + 0x24) = 3;
        }
        else {
          *(ushort *)(lVar3 + 0x24) =
               ~-(ushort)((*(uint *)(*(long *)(*(long *)(param_1 + 0x18) + 0x10) +
                                     (long)*(int *)(lVar3 + 0x20) * 0x48 + 0x40) & 2) == 0) + 2;
        }
      }
      if (lVar1 + -0x28 == ((long)(int)uVar2 - (ulong)uVar2) * 0x28 + -0x28) break;
      lVar1 = lVar1 + -0x28;
      lVar3 = *(long *)(param_3 + 0x18);
    }
  }
  return;
}

