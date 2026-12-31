// hkGeometryUtils::Node::Edge::operator=(hkGeometryUtils::Node::Edge const&)  Linux 0x13a39d0

/* hkGeometryUtils::Node::Edge::TEMPNAMEPLACEHOLDERVALUE(hkGeometryUtils::Node::Edge const&) */

Edge * __thiscall hkGeometryUtils::Node::Edge::operator=(Edge *this,Edge *param_1)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  int iVar14;
  int local_2c;
  
  *(undefined4 *)this = *(undefined4 *)param_1;
  iVar1 = *(int *)(param_1 + 0x10);
  iVar14 = *(int *)(this + 0x10);
  if (iVar1 <= *(int *)(this + 0x10)) {
    iVar14 = iVar1;
  }
  if ((int)(*(uint *)(this + 0x14) & 0x3fffffff) < iVar1) {
    iVar3 = (*(uint *)(this + 0x14) & 0x3fffffff) * 2;
    iVar9 = iVar1;
    if (iVar1 <= iVar3) {
      iVar9 = iVar3;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 8,iVar9,0x18);
  }
  lVar13 = *(long *)(param_1 + 8);
  lVar8 = *(long *)(this + 8);
  if (0 < iVar14) {
    lVar10 = 0;
    do {
      *(undefined8 *)(lVar8 + lVar10) = *(undefined8 *)(lVar13 + lVar10);
      *(undefined8 *)(lVar8 + 8 + lVar10) = *(undefined8 *)(lVar13 + 8 + lVar10);
      *(undefined8 *)(lVar8 + 0x10 + lVar10) = *(undefined8 *)(lVar13 + 0x10 + lVar10);
      lVar10 = lVar10 + 0x18;
    } while (lVar10 != ((ulong)(iVar14 - 1) * 3 + 3) * 8);
    lVar13 = *(long *)(param_1 + 8);
    lVar8 = *(long *)(this + 8);
  }
  lVar13 = lVar13 + (long)iVar14 * 0x18;
  lVar8 = lVar8 + (long)iVar14 * 0x18;
  if (0 < iVar1 - iVar14) {
    lVar10 = 0;
    do {
      *(undefined8 *)(lVar8 + lVar10) = *(undefined8 *)(lVar13 + lVar10);
      *(undefined8 *)(lVar8 + 8 + lVar10) = *(undefined8 *)(lVar13 + 8 + lVar10);
      *(undefined8 *)(lVar8 + 0x10 + lVar10) = *(undefined8 *)(lVar13 + 0x10 + lVar10);
      lVar10 = lVar10 + 0x18;
    } while (lVar10 != ((ulong)((iVar1 - iVar14) - 1) * 3 + 3) * 8);
  }
  uVar7 = *(uint *)(this + 0x24);
  *(int *)(this + 0x10) = iVar1;
  uVar11 = *(uint *)(param_1 + 0x20);
  if ((int)(uVar7 & 0x3fffffff) < (int)uVar11) {
    if (-1 < (int)uVar7) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x18),uVar7 << 2);
      uVar11 = *(uint *)(param_1 + 0x20);
    }
    local_2c = uVar11 << 2;
    uVar5 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                      (&hkContainerHeapAllocator::s_alloc,&local_2c);
    *(ulong *)(this + 0x18) = uVar5;
    if (local_2c < 0) {
      local_2c = local_2c + 3;
    }
    *(int *)(this + 0x24) = local_2c >> 2;
    uVar11 = *(uint *)(param_1 + 0x20);
  }
  else {
    uVar5 = *(ulong *)(this + 0x18);
  }
  *(uint *)(this + 0x20) = uVar11;
  uVar2 = *(ulong *)(param_1 + 0x18);
  if (0 < (int)uVar11) {
    uVar12 = uVar11 >> 2;
    uVar7 = uVar12 * 4;
    if ((uVar2 < uVar5 + 0x10 && uVar5 < uVar2 + 0x10 || uVar11 < 0xc) || (uVar12 == 0)) {
      uVar7 = 0;
    }
    else {
      lVar13 = 0;
      uVar6 = 0;
      do {
        uVar4 = ((undefined8 *)(uVar2 + lVar13))[1];
        uVar6 = uVar6 + 1;
        *(undefined8 *)(uVar5 + lVar13) = *(undefined8 *)(uVar2 + lVar13);
        ((undefined8 *)(uVar5 + lVar13))[1] = uVar4;
        lVar13 = lVar13 + 0x10;
      } while (uVar6 < uVar12);
      if (uVar11 == uVar7) goto LAB_013a3bc2;
    }
    lVar13 = 0;
    do {
      *(undefined4 *)((long)(int)uVar7 * 4 + uVar5 + lVar13 * 4) =
           *(undefined4 *)(uVar2 + (long)(int)uVar7 * 4 + lVar13 * 4);
      lVar13 = lVar13 + 1;
    } while ((int)(uVar7 + (int)lVar13) < (int)uVar11);
  }
LAB_013a3bc2:
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  this[0x30] = param_1[0x30];
  this[0x31] = param_1[0x31];
  this[0x32] = param_1[0x32];
  return this;
}

