// void hkgpConvexHullImpl::fetchWorldPositions<hkgpConvexHullImpl::PositionAsSource>(hkArray<hkVector4f, hkContainerHeapAllocator>&) const  Linux 0x13c5010

/* void 
   hkgpConvexHullImpl::fetchWorldPositions<hkgpConvexHullImpl::PositionAsSource>(hkArray<hkVector4f,
   hkContainerHeapAllocator>&) const */

void __thiscall
hkgpConvexHullImpl::fetchWorldPositions<hkgpConvexHullImpl::PositionAsSource>
          (hkgpConvexHullImpl *this,hkArray *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  int iVar7;
  
  iVar1 = *(int *)(this + 0x38);
  iVar2 = *(int *)(param_1 + 8);
  iVar7 = iVar1 + iVar2;
  if ((int)(*(uint *)(param_1 + 0xc) & 0x3fffffff) < iVar7) {
    iVar4 = (*(uint *)(param_1 + 0xc) & 0x3fffffff) * 2;
    if (iVar7 <= iVar4) {
      iVar7 = iVar4;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar7,0x10);
    iVar7 = *(int *)(param_1 + 8) + iVar1;
  }
  *(int *)(param_1 + 8) = iVar7;
  puVar6 = (undefined8 *)((long)iVar2 * 0x10 + *(long *)param_1);
  for (puVar3 = *(undefined8 **)(this + 0x30); puVar3 != (undefined8 *)0x0;
      puVar3 = (undefined8 *)*puVar3) {
    uVar5 = puVar3[3];
    *puVar6 = puVar3[2];
    puVar6[1] = uVar5;
    puVar6 = puVar6 + 2;
  }
  return;
}

