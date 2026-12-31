// hkgpCgoInternal::reset()  Linux 0x13fc2a0

/* hkgpCgoInternal::reset() */

void __thiscall hkgpCgoInternal::reset(hkgpCgoInternal *this)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int local_44;
  
  plVar2 = *(long **)(this + 0x50);
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x10))(plVar2,this);
  }
  *(undefined8 *)(this + 0x58) = 0;
  hkgpIndexedMesh::reset((hkgpIndexedMesh *)(this + 0x60));
  lVar3 = *(long *)(this + 0xf0);
  local_44 = *(int *)(this + 0xf8) + -1;
  if (-1 < local_44) {
    lVar5 = (long)local_44;
    lVar6 = lVar5 * 0x40 + lVar3;
    lVar1 = lVar6 + 0x20;
    lVar6 = lVar6 + 0x10;
    lVar7 = lVar1;
    do {
      *(undefined4 *)(lVar7 + 8) = 0;
      lVar8 = (lVar5 * -0x40 - lVar3) + lVar7;
      iVar4 = *(int *)(lVar8 + -0x14 + lVar1);
      if (-1 < iVar4) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(lVar8 + -0x20 + lVar1),
                   iVar4 << 2);
      }
      *(undefined8 *)(lVar8 + -0x20 + lVar1) = 0;
      *(undefined4 *)(lVar8 + -0x14 + lVar1) = 0x80000000;
      *(undefined4 *)(lVar7 + -8) = 0;
      iVar4 = *(int *)(lVar8 + -0x14 + lVar6);
      if (-1 < iVar4) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(lVar8 + -0x20 + lVar6),
                   iVar4 << 3);
      }
      *(undefined8 *)(lVar8 + -0x20 + lVar6) = 0;
      *(undefined4 *)(lVar8 + -0x14 + lVar6) = 0x80000000;
      *(undefined4 *)(lVar7 + -0x18) = 0;
      if (-1 < *(int *)(lVar7 + -0x14)) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(lVar7 + -0x20),
                   *(int *)(lVar7 + -0x14) << 2);
      }
      local_44 = local_44 + -1;
      *(undefined8 *)(lVar7 + -0x20) = 0;
      *(undefined4 *)(lVar7 + -0x14) = 0x80000000;
      lVar7 = lVar7 + -0x40;
    } while (local_44 != -1);
  }
  *(undefined4 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x158) = 0;
  *(undefined4 *)(this + 0x134) = 0;
  *(undefined4 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x13c) = 0x75bcd15;
  *(undefined4 *)(this + 0x140) = 0xdfb38d3;
  *(undefined4 *)(this + 0x144) = 0x149aa440;
  *(undefined4 *)(this + 0x148) = 0x1b3a0c83;
  *(undefined4 *)(this + 0x14c) = 0;
  *(undefined4 *)(this + 0x128) = 0;
  if (*(int *)(this + 300) < 0) {
    *(undefined8 *)(this + 0x120) = 0;
    *(undefined4 *)(this + 300) = 0x80000000;
  }
  else {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x120),
               *(int *)(this + 300) * 0x18);
    iVar4 = *(int *)(this + 0x128);
    *(undefined8 *)(this + 0x120) = 0;
    *(undefined4 *)(this + 300) = 0x80000000;
    if (iVar4 != 0) goto LAB_013fc49c;
  }
  hkArrayUtil::_reserveMore
            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x120,0x18);
  iVar4 = *(int *)(this + 0x128);
LAB_013fc49c:
  *(undefined4 *)(this + 0x118) = 0;
  *(int *)(this + 0x128) = iVar4 + 1;
  return;
}

