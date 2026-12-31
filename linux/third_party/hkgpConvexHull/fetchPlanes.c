// hkgpConvexHull::fetchPlanes(hkArray<hkVector4f, hkContainerHeapAllocator>&) const  Linux 0x13bc990

/* hkgpConvexHull::fetchPlanes(hkArray<hkVector4f, hkContainerHeapAllocator>&) const */

void __thiscall hkgpConvexHull::fetchPlanes(hkgpConvexHull *this,hkArray *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 *puVar7;
  
  iVar4 = getNumPlanes(this);
  iVar6 = *(int *)(param_1 + 8);
  iVar5 = iVar4 + iVar6;
  if ((int)(*(uint *)(param_1 + 0xc) & 0x3fffffff) < iVar5) {
    iVar2 = (*(uint *)(param_1 + 0xc) & 0x3fffffff) * 2;
    if (iVar5 < iVar2) {
      iVar5 = iVar2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar5,0x10);
    iVar5 = *(int *)(param_1 + 8) + iVar4;
  }
  *(int *)(param_1 + 8) = iVar5;
  puVar7 = (undefined8 *)((long)iVar6 * 0x10 + *(long *)param_1);
  iVar6 = 0;
  iVar5 = getNumPlanes(this);
  if (0 < iVar5) {
    do {
      iVar4 = iVar6 + 1;
      puVar1 = (undefined8 *)getPlane(this,iVar6);
      uVar3 = puVar1[1];
      *puVar7 = *puVar1;
      puVar7[1] = uVar3;
      puVar7 = puVar7 + 2;
      iVar6 = iVar4;
    } while (iVar4 != iVar5);
  }
  return;
}

