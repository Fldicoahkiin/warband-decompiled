// hkcdPlanarSolid::getPlaneIdsWithValidMaterial(hkArray<hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, hkContainerHeapAllocator>&) const  Linux 0x11547e0

/* hkcdPlanarSolid::getPlaneIdsWithValidMaterial(hkArray<hkHandle<unsigned int, 268435455u,
   hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, hkContainerHeapAllocator>&) const */

void __thiscall
hkcdPlanarSolid::getPlaneIdsWithValidMaterial(hkcdPlanarSolid *this,hkArray *param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  
  lVar2 = *(long *)(this + 0x18);
  uVar4 = *(uint *)(param_1 + 8);
  uVar7 = *(int *)(lVar2 + 0x18) - 1;
  if (-1 < (int)uVar7) {
    lVar6 = (long)(int)uVar7 * 0x28;
    while( true ) {
      lVar2 = *(long *)(lVar2 + 0x10) + lVar6;
      if ((*(short *)(lVar2 + 0x24) != 0xf) && (*(long *)(lVar2 + 0x18) != 0xffffff00000000)) {
        uVar1 = *(uint *)(lVar2 + 0x10);
        if ((*(uint *)(param_1 + 0xc) & 0x3fffffff) == uVar4) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,4);
          uVar4 = *(uint *)(param_1 + 8);
        }
        *(uint *)(*(long *)param_1 + (long)(int)uVar4 * 4) = uVar1 & 0xefffffff;
        uVar4 = *(int *)(param_1 + 8) + 1;
        *(uint *)(param_1 + 8) = uVar4;
      }
      lVar6 = lVar6 + -0x28;
      if (lVar6 == ((long)(int)uVar7 - (ulong)uVar7) * 0x28 + -0x28) break;
      lVar2 = *(long *)(this + 0x18);
    }
  }
  if ((int)uVar4 < 2) {
    iVar8 = 0;
    if (uVar4 == 0) goto LAB_0115490e;
    iVar8 = 1;
  }
  else {
    hkAlgorithm::
    quickSortRecursive<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>,hkAlgorithm::less<hkHandle<unsigned_int,268435455u,hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>>>
              (*(undefined8 *)param_1,0,uVar4 - 1);
    iVar5 = *(int *)(param_1 + 8);
    iVar8 = 0;
    lVar2 = *(long *)param_1;
    if (iVar5 == 0) goto LAB_0115490e;
    if (iVar5 < 2) {
      iVar8 = 1;
    }
    else {
      iVar8 = 0;
      lVar3 = 0;
      lVar6 = lVar2;
      do {
        if (*(int *)(lVar6 + 4) != *(int *)(lVar2 + lVar3 * 4)) {
          iVar8 = iVar8 + 1;
          lVar3 = (long)iVar8;
          *(int *)(lVar2 + lVar3 * 4) = *(int *)(lVar6 + 4);
        }
        lVar6 = lVar6 + 4;
      } while (lVar6 != lVar2 + 4 + (ulong)(iVar5 - 2) * 4);
      iVar8 = iVar8 + 1;
    }
  }
  if ((int)(*(uint *)(param_1 + 0xc) & 0x3fffffff) < iVar8) {
    iVar5 = (*(uint *)(param_1 + 0xc) & 0x3fffffff) * 2;
    if (iVar5 <= iVar8) {
      iVar5 = iVar8;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar5,4);
  }
LAB_0115490e:
  *(int *)(param_1 + 8) = iVar8;
  return;
}

