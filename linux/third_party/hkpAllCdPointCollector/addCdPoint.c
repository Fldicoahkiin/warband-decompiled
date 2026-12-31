// hkpAllCdPointCollector::addCdPoint(hkpCdPoint const&)  Linux 0x11e7fc0

/* hkpAllCdPointCollector::addCdPoint(hkpCdPoint const&) */

void __thiscall hkpAllCdPointCollector::addCdPoint(hkpAllCdPointCollector *this,hkpCdPoint *param_1)

{
  undefined8 uVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  
  uVar2 = *(uint *)(this + 0x18);
  if (uVar2 == (*(uint *)(this + 0x1c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x10,0x40);
    uVar2 = *(uint *)(this + 0x18);
  }
  *(uint *)(this + 0x18) = uVar2 + 1;
  puVar3 = (undefined8 *)((long)(int)uVar2 * 0x40 + *(long *)(this + 0x10));
  uVar1 = *(undefined8 *)(param_1 + 8);
  *puVar3 = *(undefined8 *)param_1;
  puVar3[1] = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  puVar3[2] = *(undefined8 *)(param_1 + 0x10);
  puVar3[3] = uVar1;
  lVar4 = *(long *)(param_1 + 0x30);
  while (*(long *)(lVar4 + 0x18) != 0) {
    lVar4 = *(long *)(lVar4 + 0x18);
  }
  puVar3[4] = lVar4;
  *(undefined4 *)(puVar3 + 5) = *(undefined4 *)(*(long *)(param_1 + 0x30) + 8);
  lVar4 = *(long *)(param_1 + 0x38);
  while (*(long *)(lVar4 + 0x18) != 0) {
    lVar4 = *(long *)(lVar4 + 0x18);
  }
  puVar3[6] = lVar4;
  *(undefined4 *)(puVar3 + 7) = *(undefined4 *)(*(long *)(param_1 + 0x38) + 8);
  return;
}

