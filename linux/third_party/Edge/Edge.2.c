// hkGeometryUtils::Node::Edge::Edge(hkGeometryUtils::Node::Edge const&)  Linux 0x13a37c0

/* hkGeometryUtils::Node::Edge::Edge(hkGeometryUtils::Node::Edge const&) */

void __thiscall hkGeometryUtils::Node::Edge::Edge(Edge *this,Edge *param_1)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  int local_2c [3];
  
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0x80000000;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  *(undefined4 *)this = *(undefined4 *)param_1;
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 < 1) {
    *(int *)(this + 0x10) = iVar1;
    uVar10 = *(uint *)(param_1 + 0x20);
    if (0 < (int)uVar10) goto LAB_013a397f;
LAB_013a3820:
    uVar6 = *(ulong *)(this + 0x18);
  }
  else {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 8,iVar1,0x18);
    lVar9 = *(long *)(param_1 + 8);
    lVar3 = *(long *)(this + 8);
    lVar5 = 0;
    do {
      *(undefined8 *)(lVar3 + lVar5) = *(undefined8 *)(lVar9 + lVar5);
      *(undefined8 *)(lVar3 + 8 + lVar5) = *(undefined8 *)(lVar9 + 8 + lVar5);
      *(undefined8 *)(lVar3 + 0x10 + lVar5) = *(undefined8 *)(lVar9 + 0x10 + lVar5);
      lVar5 = lVar5 + 0x18;
    } while (lVar5 != ((ulong)(iVar1 - 1) * 3 + 3) * 8);
    uVar8 = *(uint *)(this + 0x24);
    *(int *)(this + 0x10) = iVar1;
    uVar10 = *(uint *)(param_1 + 0x20);
    if ((int)uVar10 <= (int)(uVar8 & 0x3fffffff)) goto LAB_013a3820;
    if (-1 < (int)uVar8) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x18),uVar8 << 2);
      uVar10 = *(uint *)(param_1 + 0x20);
    }
LAB_013a397f:
    local_2c[0] = uVar10 << 2;
    uVar6 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                      (&hkContainerHeapAllocator::s_alloc,local_2c);
    *(ulong *)(this + 0x18) = uVar6;
    if (local_2c[0] < 0) {
      local_2c[0] = local_2c[0] + 3;
    }
    *(int *)(this + 0x24) = local_2c[0] >> 2;
    uVar10 = *(uint *)(param_1 + 0x20);
  }
  *(uint *)(this + 0x20) = uVar10;
  uVar2 = *(ulong *)(param_1 + 0x18);
  if (0 < (int)uVar10) {
    uVar11 = uVar10 >> 2;
    uVar8 = uVar11 * 4;
    if ((uVar2 < uVar6 + 0x10 && uVar6 < uVar2 + 0x10 || uVar10 < 0xc) || (uVar11 == 0)) {
      uVar8 = 0;
    }
    else {
      lVar9 = 0;
      uVar7 = 0;
      do {
        uVar4 = ((undefined8 *)(uVar2 + lVar9))[1];
        uVar7 = uVar7 + 1;
        *(undefined8 *)(uVar6 + lVar9) = *(undefined8 *)(uVar2 + lVar9);
        ((undefined8 *)(uVar6 + lVar9))[1] = uVar4;
        lVar9 = lVar9 + 0x10;
      } while (uVar7 < uVar11);
      if (uVar8 == uVar10) goto LAB_013a38ba;
    }
    lVar9 = 0;
    do {
      *(undefined4 *)((long)(int)uVar8 * 4 + uVar6 + lVar9 * 4) =
           *(undefined4 *)(uVar2 + (long)(int)uVar8 * 4 + lVar9 * 4);
      lVar9 = lVar9 + 1;
    } while ((int)(uVar8 + (int)lVar9) < (int)uVar10);
  }
LAB_013a38ba:
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  this[0x30] = param_1[0x30];
  this[0x31] = param_1[0x31];
  this[0x32] = param_1[0x32];
  return;
}

