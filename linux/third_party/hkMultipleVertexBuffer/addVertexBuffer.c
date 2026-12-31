// hkMultipleVertexBuffer::addVertexBuffer(hkMeshVertexBuffer*)  Linux 0x11d9a40

/* hkMultipleVertexBuffer::addVertexBuffer(hkMeshVertexBuffer*) */

ulong __thiscall
hkMultipleVertexBuffer::addVertexBuffer(hkMultipleVertexBuffer *this,hkMeshVertexBuffer *param_1)

{
  undefined8 *puVar1;
  long *plVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  uint uVar6;
  ulong uVar7;
  bool bVar8;
  
  uVar6 = *(uint *)(this + 0x140);
  if (uVar6 == (*(uint *)(this + 0x144) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x138,0x18);
    uVar6 = *(uint *)(this + 0x140);
  }
  puVar1 = (undefined8 *)(*(long *)(this + 0x138) + (long)(int)uVar6 * 0x18);
  *puVar1 = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  iVar3 = *(int *)(this + 0x140);
  uVar6 = iVar3 + 1;
  uVar7 = (ulong)uVar6;
  *(uint *)(this + 0x140) = uVar6;
  plVar2 = (long *)(*(long *)(this + 0x138) + (long)iVar3 * 0x18);
  if ((param_1 != (hkMeshVertexBuffer *)0x0) && (*(short *)(param_1 + 10) != 0)) {
    do {
      uVar4 = *(uint *)(param_1 + 8);
      LOCK();
      uVar6 = *(uint *)(param_1 + 8);
      bVar8 = uVar4 == uVar6;
      if (bVar8) {
        *(uint *)(param_1 + 8) = uVar4 + 1 & 0xffff | uVar4 & 0xffff0000;
        uVar6 = uVar4;
      }
      uVar7 = (ulong)uVar6;
      UNLOCK();
    } while (!bVar8);
  }
  plVar5 = (long *)*plVar2;
  if ((plVar5 != (long *)0x0) && (*(short *)((long)plVar5 + 10) != 0)) {
    do {
      uVar4 = *(uint *)(plVar5 + 1);
      LOCK();
      uVar6 = *(uint *)(plVar5 + 1);
      bVar8 = uVar4 == uVar6;
      if (bVar8) {
        *(uint *)(plVar5 + 1) = uVar4 - 1 & 0xffff | uVar4 & 0xffff0000;
        uVar6 = uVar4;
      }
      uVar7 = (ulong)uVar6;
      UNLOCK();
    } while (!bVar8);
    if ((short)(uVar4 - 1) == 0) {
      uVar7 = (**(code **)(*plVar5 + 0x20))();
      *plVar2 = (long)param_1;
      return uVar7;
    }
  }
  *plVar2 = (long)param_1;
  return uVar7;
}

