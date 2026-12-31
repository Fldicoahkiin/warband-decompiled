// hkGeometryUtils::Node::operator=(hkGeometryUtils::Node const&)  Linux 0x13a3e00

/* hkGeometryUtils::Node::TEMPNAMEPLACEHOLDERVALUE(hkGeometryUtils::Node const&) */

void __thiscall hkGeometryUtils::Node::operator=(Node *this,Node *param_1)

{
  Edge *pEVar1;
  Edge *pEVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  
  iVar8 = *(int *)(this + 0x10);
  *(undefined4 *)this = *(undefined4 *)param_1;
  iVar4 = *(int *)(param_1 + 0x10);
  iVar6 = iVar4;
  if (iVar8 < iVar4) {
    iVar6 = iVar8;
  }
  if ((int)(*(uint *)(this + 0x14) & 0x3fffffff) < iVar4) {
    iVar5 = (*(uint *)(this + 0x14) & 0x3fffffff) * 2;
    iVar7 = iVar4;
    if (iVar4 <= iVar5) {
      iVar7 = iVar5;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 8,iVar7,0x38);
  }
  lVar11 = *(long *)(this + 8);
  lVar9 = (long)iVar4 * 0x38 + lVar11;
  iVar8 = (iVar8 - iVar4) + -1;
  if (-1 < iVar8) {
    lVar3 = lVar9 + (long)iVar8 * 0x38;
    lVar11 = lVar3 + 0x18;
    lVar12 = (long)iVar8 * 0x38 - lVar11;
    lVar13 = lVar3 + 8;
    piVar10 = (int *)(lVar3 + 0x24);
    do {
      *(undefined4 *)((long)piVar10 + lVar9 + lVar12 + 0x14) = 0;
      if (-1 < *piVar10) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar10 + -3),*piVar10 << 2);
      }
      piVar10[-3] = 0;
      piVar10[-2] = 0;
      *piVar10 = -0x80000000;
      *(undefined4 *)((long)piVar10 + lVar9 + lVar12 + 4) = 0;
      iVar5 = *(int *)((long)piVar10 + (lVar13 - lVar11));
      if (-1 < iVar5) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,
                   *(undefined8 *)((long)piVar10 + lVar13 + (-0xc - lVar11)),iVar5 * 0x18);
      }
      iVar8 = iVar8 + -1;
      *(undefined4 *)((long)piVar10 + (lVar13 - lVar11)) = 0x80000000;
      *(undefined8 *)((long)piVar10 + lVar13 + (-0xc - lVar11)) = 0;
      piVar10 = piVar10 + -0xe;
    } while (iVar8 != -1);
    lVar11 = *(long *)(this + 8);
  }
  lVar9 = *(long *)(param_1 + 8);
  if (0 < iVar6) {
    lVar13 = 0;
    do {
      pEVar1 = (Edge *)(lVar9 + lVar13);
      pEVar2 = (Edge *)(lVar11 + lVar13);
      lVar13 = lVar13 + 0x38;
      Edge::operator=(pEVar2,pEVar1);
    } while (lVar13 != ((ulong)(iVar6 - 1) + 1) * 0x38);
    lVar9 = *(long *)(param_1 + 8);
    lVar11 = *(long *)(this + 8);
  }
  if (0 < iVar4 - iVar6) {
    lVar13 = 0;
    do {
      pEVar1 = (Edge *)(lVar9 + (long)iVar6 * 0x38 + lVar13);
      pEVar2 = (Edge *)(lVar11 + (long)iVar6 * 0x38 + lVar13);
      lVar13 = lVar13 + 0x38;
      Edge::Edge(pEVar2,pEVar1);
    } while (lVar13 + ((ulong)((iVar4 - iVar6) - 1) + 1) * -0x38 != 0);
  }
  *(int *)(this + 0x10) = iVar4;
  return;
}

