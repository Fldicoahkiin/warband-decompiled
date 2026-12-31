// hkGeometryUtils::Node::Node(hkGeometryUtils::Node const&)  Linux 0x13a3c10

/* hkGeometryUtils::Node::Node(hkGeometryUtils::Node const&) */

void __thiscall hkGeometryUtils::Node::Node(Node *this,Node *param_1)

{
  Edge *this_00;
  Edge *pEVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0x80000000;
  *(undefined4 *)this = *(undefined4 *)param_1;
  uVar2 = *(uint *)(param_1 + 0x10);
  if ((int)uVar2 < 1) {
    lVar6 = (long)(int)uVar2 * 0x38;
    lVar4 = 0;
    lVar7 = lVar6;
    uVar8 = 0;
  }
  else {
    lVar7 = 0;
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 8,uVar2,0x38);
    lVar4 = *(long *)(this + 8);
    lVar6 = (long)(int)uVar2 * 0x38;
    uVar8 = uVar2;
  }
  lVar6 = lVar6 + lVar4;
  uVar5 = uVar2 ^ 0xffffffff;
  if (-1 < (int)uVar5) {
    lVar9 = (long)(int)uVar5 * 0x38 + lVar6;
    lVar4 = lVar9 + 0x18;
    lVar9 = lVar9 + 8;
    lVar11 = lVar4;
    do {
      *(undefined4 *)(lVar11 + 8) = 0;
      lVar10 = ((long)(int)uVar5 * -0x38 - lVar6) + lVar11;
      iVar3 = *(int *)(lVar10 + -0xc + lVar4);
      if (-1 < iVar3) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(lVar10 + -0x18 + lVar4),
                   iVar3 << 2);
      }
      *(undefined8 *)(lVar10 + -0x18 + lVar4) = 0;
      *(undefined4 *)(lVar10 + -0xc + lVar4) = 0x80000000;
      *(undefined4 *)(lVar11 + -8) = 0;
      iVar3 = *(int *)(lVar10 + -0xc + lVar9);
      if (-1 < iVar3) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(lVar10 + -0x18 + lVar9),
                   iVar3 * 0x18);
      }
      *(undefined8 *)(lVar10 + -0x18 + lVar9) = 0;
      lVar11 = lVar11 + -0x38;
      *(undefined4 *)(lVar10 + -0xc + lVar9) = 0x80000000;
    } while (lVar11 != lVar6 + -0x20);
    lVar4 = *(long *)(this + 8);
  }
  lVar6 = *(long *)(param_1 + 8);
  if (uVar8 != 0) {
    lVar9 = 0;
    do {
      pEVar1 = (Edge *)(lVar6 + lVar7 + lVar9);
      this_00 = (Edge *)(lVar7 + lVar4 + lVar9);
      lVar9 = lVar9 + 0x38;
      Edge::Edge(this_00,pEVar1);
    } while (lVar9 + ((ulong)(uVar8 - 1) + 1) * -0x38 != 0);
  }
  *(uint *)(this + 0x10) = uVar2;
  return;
}

