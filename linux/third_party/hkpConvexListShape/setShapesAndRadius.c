// hkpConvexListShape::setShapesAndRadius(hkpConvexShape const* const*, int)  Linux 0x122e0f0

/* hkpConvexListShape::setShapesAndRadius(hkpConvexShape const* const*, int) */

hkpConvexShape * __thiscall
hkpConvexListShape::setShapesAndRadius
          (hkpConvexListShape *this,hkpConvexShape **param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  hkpConvexShape *phVar5;
  int iVar6;
  long lVar7;
  bool bVar8;
  
  if ((int)(*(uint *)(this + 100) & 0x3fffffff) < param_2) {
    iVar4 = (*(uint *)(this + 100) & 0x3fffffff) * 2;
    iVar6 = param_2;
    if (param_2 <= iVar4) {
      iVar6 = iVar4;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x58,iVar6,8);
    *(int *)(this + 0x60) = param_2;
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(*param_1 + 0x18);
  }
  else {
    *(int *)(this + 0x60) = param_2;
    phVar5 = *param_1;
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(phVar5 + 0x18);
    if (param_2 < 1) {
      return phVar5;
    }
  }
  lVar7 = 0;
  do {
    phVar5 = *(hkpConvexShape **)(this + 0x58);
    *(undefined8 *)(phVar5 + lVar7) = *(undefined8 *)((long)param_1 + lVar7);
    lVar3 = *(long *)((long)param_1 + lVar7);
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar2 = *(uint *)(lVar3 + 8);
        LOCK();
        uVar1 = *(uint *)(lVar3 + 8);
        bVar8 = uVar2 == uVar1;
        if (bVar8) {
          *(uint *)(lVar3 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
          uVar1 = uVar2;
        }
        phVar5 = (hkpConvexShape *)(ulong)uVar1;
        UNLOCK();
      } while (!bVar8);
    }
    lVar7 = lVar7 + 8;
  } while (lVar7 != (ulong)(param_2 - 1) * 8 + 8);
  return phVar5;
}

