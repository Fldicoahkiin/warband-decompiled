// hkGeometryUtils::Node::Edge::Edge(unsigned int, hkGeometryUtils::Node::Triangle const&, unsigned int)  Linux 0x13a36e0

/* hkGeometryUtils::Node::Edge::Edge(unsigned int, hkGeometryUtils::Node::Triangle const&, unsigned
   int) */

void __thiscall
hkGeometryUtils::Node::Edge::Edge(Edge *this,uint param_1,Triangle *param_2,uint param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  
  *(uint *)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0x80000000;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  this[0x30] = (Edge)0x0;
  this[0x31] = (Edge)0x0;
  this[0x32] = (Edge)0x0;
  hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 8,0x18);
  puVar1 = (undefined8 *)(*(long *)(this + 8) + (long)*(int *)(this + 0x10) * 0x18);
  *puVar1 = *(undefined8 *)param_2;
  puVar1[1] = *(undefined8 *)(param_2 + 8);
  puVar1[2] = *(undefined8 *)(param_2 + 0x10);
  uVar2 = *(uint *)(this + 0x20);
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
  if (uVar2 == (*(uint *)(this + 0x24) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x18,4)
    ;
    uVar2 = *(uint *)(this + 0x20);
  }
  *(uint *)(*(long *)(this + 0x18) + (long)(int)uVar2 * 4) = param_3;
  *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
  return;
}

