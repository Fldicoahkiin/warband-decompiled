// hkMonitorStreamAnalyzer::Node::Node(hkMonitorStreamAnalyzer::Node*, char const*, hkMonitorStreamAnalyzer::Node::NodeType)  Linux 0x1113cd0

/* WARNING: Type propagation algorithm not settling */
/* hkMonitorStreamAnalyzer::Node::Node(hkMonitorStreamAnalyzer::Node*, char const*,
   hkMonitorStreamAnalyzer::Node::NodeType) */

void __thiscall
hkMonitorStreamAnalyzer::Node::Node(Node *this,long param_1,undefined8 param_2,undefined2 param_4)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  Node *pNVar5;
  bool bVar6;
  byte bVar7;
  
  bVar7 = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0x80000000;
  *(long *)(this + 0x78) = param_1;
  *(undefined8 *)(this + 0x80) = param_2;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined2 *)(this + 0x90) = param_4;
  if (param_1 != 0) {
    uVar3 = *(uint *)(param_1 + 0x68);
    if (uVar3 == (*(uint *)(param_1 + 0x6c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(param_1 + 0x60),8)
      ;
      uVar3 = *(uint *)(param_1 + 0x68);
    }
    *(Node **)(*(long *)(param_1 + 0x60) + (long)(int)uVar3 * 8) = this;
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
  }
  bVar6 = ((ulong)this & 1) != 0;
  uVar4 = 0x30;
  iVar2 = 0x30;
  pNVar5 = this;
  if (bVar6) {
    *this = (Node)0x0;
    uVar4 = 0x2f;
    iVar2 = 0x2f;
    pNVar5 = this + 1;
  }
  if (((ulong)pNVar5 & 2) == 0) {
    uVar3 = (uint)uVar4;
  }
  else {
    *(undefined2 *)pNVar5 = 0;
    pNVar5 = pNVar5 + 2;
    uVar3 = iVar2 - 2;
    uVar4 = (ulong)uVar3;
  }
  if (((ulong)pNVar5 & 4) != 0) {
    *(undefined4 *)pNVar5 = 0;
    uVar4 = (ulong)(uVar3 - 4);
    pNVar5 = pNVar5 + 4;
  }
  for (uVar1 = uVar4 >> 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined8 *)pNVar5 = 0;
    pNVar5 = pNVar5 + (ulong)bVar7 * -0x10 + 8;
  }
  if ((uVar4 & 4) != 0) {
    *(undefined4 *)pNVar5 = 0;
    pNVar5 = pNVar5 + 4;
  }
  if ((uVar4 & 2) != 0) {
    *(undefined2 *)pNVar5 = 0;
    pNVar5 = pNVar5 + 2;
  }
  if (bVar6) {
    *pNVar5 = (Node)0x0;
  }
  pNVar5 = this + 0x30;
  uVar4 = 0x30;
  iVar2 = 0x30;
  bVar6 = ((ulong)pNVar5 & 1) != 0;
  if (bVar6) {
    pNVar5 = this + 0x31;
    this[0x30] = (Node)0x0;
    uVar4 = 0x2f;
    iVar2 = 0x2f;
  }
  if (((ulong)pNVar5 & 2) == 0) {
    uVar3 = (uint)uVar4;
  }
  else {
    *(undefined2 *)pNVar5 = 0;
    pNVar5 = pNVar5 + 2;
    uVar3 = iVar2 - 2;
    uVar4 = (ulong)uVar3;
  }
  if (((ulong)pNVar5 & 4) != 0) {
    *(undefined4 *)pNVar5 = 0;
    uVar4 = (ulong)(uVar3 - 4);
    pNVar5 = pNVar5 + 4;
  }
  for (uVar1 = uVar4 >> 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined8 *)pNVar5 = 0;
    pNVar5 = pNVar5 + (ulong)bVar7 * -0x10 + 8;
  }
  if ((uVar4 & 4) != 0) {
    *(undefined4 *)pNVar5 = 0;
    pNVar5 = pNVar5 + 4;
  }
  if ((uVar4 & 2) != 0) {
    *(undefined2 *)pNVar5 = 0;
    pNVar5 = pNVar5 + 2;
  }
  if (bVar6) {
    *pNVar5 = (Node)0x0;
  }
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined2 *)(this + 0x92) = 0;
  return;
}

