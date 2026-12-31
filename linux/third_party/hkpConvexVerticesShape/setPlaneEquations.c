// hkpConvexVerticesShape::setPlaneEquations(hkArray<hkVector4f, hkContainerHeapAllocator> const&)  Linux 0x1231f00

/* hkpConvexVerticesShape::setPlaneEquations(hkArray<hkVector4f, hkContainerHeapAllocator> const&)
    */

void __thiscall
hkpConvexVerticesShape::setPlaneEquations(hkpConvexVerticesShape *this,hkArray *param_1)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  int local_1c;
  
  uVar1 = *(uint *)(this + 100);
  iVar5 = *(int *)(param_1 + 8);
  if ((int)(uVar1 & 0x3fffffff) < iVar5) {
    if (-1 < (int)uVar1) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x58),uVar1 << 4);
      iVar5 = *(int *)(param_1 + 8);
    }
    local_1c = iVar5 << 4;
    lVar4 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                      (&hkContainerHeapAllocator::s_alloc,&local_1c);
    *(long *)(this + 0x58) = lVar4;
    iVar5 = local_1c;
    if (local_1c < 0) {
      iVar5 = local_1c + 0xf;
    }
    *(int *)(this + 100) = iVar5 >> 4;
    iVar5 = *(int *)(param_1 + 8);
  }
  else {
    lVar4 = *(long *)(this + 0x58);
  }
  *(int *)(this + 0x60) = iVar5;
  lVar2 = *(long *)param_1;
  if (0 < iVar5) {
    lVar6 = 0;
    do {
      uVar3 = ((undefined8 *)(lVar2 + lVar6))[1];
      *(undefined8 *)(lVar4 + lVar6) = *(undefined8 *)(lVar2 + lVar6);
      ((undefined8 *)(lVar4 + lVar6))[1] = uVar3;
      lVar6 = lVar6 + 0x10;
    } while (lVar6 != ((ulong)(iVar5 - 1) + 1) * 0x10);
  }
  if (*(long *)(this + 0x68) != 0) {
    sortPlanes(this);
  }
  return;
}

