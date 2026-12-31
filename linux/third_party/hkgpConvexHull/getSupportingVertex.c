// hkgpConvexHull::getSupportingVertex(hkVector4f const&, hkVector4f&) const  Linux 0x13bb0b0

/* hkgpConvexHull::getSupportingVertex(hkVector4f const&, hkVector4f&) const */

void __thiscall
hkgpConvexHull::getSupportingVertex(hkgpConvexHull *this,hkVector4f *param_1,hkVector4f *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  long *plVar5;
  long *local_38;
  int local_30;
  int local_2c;
  
  lVar2 = *(long *)(this + 0x10);
  if (*(int *)(lVar2 + 0x80) == 0) {
    iVar1 = *(int *)(lVar2 + 0x38);
    local_38 = (long *)0x0;
    local_30 = 0;
    local_2c = -0x80000000;
    if (iVar1 < 1) {
      local_30 = 0;
    }
    else {
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_38,iVar1,0x10);
    }
    local_30 = iVar1 + local_30;
    plVar5 = local_38;
    for (puVar3 = *(undefined8 **)(lVar2 + 0x30); puVar3 != (undefined8 *)0x0;
        puVar3 = (undefined8 *)*puVar3) {
      lVar4 = puVar3[3];
      *plVar5 = puVar3[2];
      plVar5[1] = lVar4;
      plVar5 = plVar5 + 2;
    }
    hkGeometryProcessing::buildTransposedArray((hkArray *)&local_38,(hkArray *)(lVar2 + 0x78));
    local_30 = 0;
    if (-1 < local_2c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_38,local_2c << 4);
    }
  }
  hkGeometryProcessing::getSupportingVertex((hkArrayBase *)(lVar2 + 0x78),param_1,param_2);
  return;
}

