// hkGeometryUtils::Node::addEdge(unsigned int, hkGeometryUtils::Node::Triangle const&, unsigned int, bool)  Linux 0x13a4160

/* hkGeometryUtils::Node::addEdge(unsigned int, hkGeometryUtils::Node::Triangle const&, unsigned
   int, bool) */

void __thiscall
hkGeometryUtils::Node::addEdge(Node *this,uint param_1,Triangle *param_2,uint param_3,bool param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  Edge local_68 [8];
  undefined8 local_60;
  undefined4 local_58;
  int local_54;
  undefined8 local_50;
  undefined4 local_48;
  int local_44;
  int local_40;
  int local_3c;
  
  lVar3 = findEdge(this,param_1);
  if (lVar3 != 0) {
    if (param_4) {
      iVar4 = *(int *)(lVar3 + 0x28) + 1;
      *(int *)(lVar3 + 0x28) = iVar4;
    }
    else {
      iVar4 = *(int *)(lVar3 + 0x28);
      *(int *)(lVar3 + 0x2c) = *(int *)(lVar3 + 0x2c) + 1;
    }
    if ((1 < iVar4) || (1 < *(int *)(lVar3 + 0x2c))) {
      *(undefined1 *)(lVar3 + 0x31) = 1;
    }
    uVar2 = *(uint *)(lVar3 + 0x20);
    if (uVar2 == (*(uint *)(lVar3 + 0x24) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar3 + 0x18),4);
      uVar2 = *(uint *)(lVar3 + 0x20);
    }
    *(uint *)(*(long *)(lVar3 + 0x18) + (long)(int)uVar2 * 4) = param_3;
    uVar2 = *(uint *)(lVar3 + 0x10);
    *(int *)(lVar3 + 0x20) = *(int *)(lVar3 + 0x20) + 1;
    if (uVar2 == (*(uint *)(lVar3 + 0x14) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar3 + 8),0x18);
      uVar2 = *(uint *)(lVar3 + 0x10);
    }
    puVar1 = (undefined8 *)(*(long *)(lVar3 + 8) + (long)(int)uVar2 * 0x18);
    *puVar1 = *(undefined8 *)param_2;
    puVar1[1] = *(undefined8 *)(param_2 + 8);
    puVar1[2] = *(undefined8 *)(param_2 + 0x10);
    *(int *)(lVar3 + 0x10) = *(int *)(lVar3 + 0x10) + 1;
    if (2 < *(int *)(lVar3 + 0x20)) {
      *(undefined1 *)(lVar3 + 0x30) = 1;
    }
    return;
  }
  Edge::Edge(local_68,param_1,param_2,param_3);
  if (param_4) {
    local_40 = local_40 + 1;
  }
  else {
    local_3c = local_3c + 1;
  }
  uVar2 = *(uint *)(this + 0x10);
  if (uVar2 == (*(uint *)(this + 0x14) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 8,0x38)
    ;
    uVar2 = *(uint *)(this + 0x10);
  }
  Edge::Edge((Edge *)((long)(int)uVar2 * 0x38 + *(long *)(this + 8)),local_68);
  local_48 = 0;
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
  if (-1 < local_44) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_50,local_44 << 2);
  }
  local_44 = 0x80000000;
  local_50 = 0;
  local_58 = 0;
  if (local_54 < 0) {
    return;
  }
  (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
            (&hkContainerHeapAllocator::s_alloc,local_60,local_54 * 0x18);
  return;
}

