// hkpSerializedDisplayRbTransforms::~hkpSerializedDisplayRbTransforms()  Linux 0x132dde0

/* hkpSerializedDisplayRbTransforms::~hkpSerializedDisplayRbTransforms() */

void __thiscall
hkpSerializedDisplayRbTransforms::~hkpSerializedDisplayRbTransforms
          (hkpSerializedDisplayRbTransforms *this)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  bool bVar5;
  
  *(undefined ***)this = &PTR__hkpSerializedDisplayRbTransforms_019d1b30;
  iVar1 = *(int *)(this + 0x18);
  if (0 < iVar1) {
    lVar4 = 0;
    do {
      plVar3 = *(long **)(*(long *)(this + 0x10) + lVar4);
      if (*(short *)((long)plVar3 + 10) != 0) {
        do {
          uVar2 = *(uint *)(plVar3 + 1);
          LOCK();
          bVar5 = uVar2 == *(uint *)(plVar3 + 1);
          if (bVar5) {
            *(uint *)(plVar3 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar5);
        if ((short)(uVar2 - 1) == 0) {
          (**(code **)(*plVar3 + 0x20))();
        }
      }
      lVar4 = lVar4 + 0x50;
    } while (lVar4 != ((ulong)(iVar1 - 1) * 5 + 5) * 0x10);
  }
  *(undefined4 *)(this + 0x18) = 0;
  if (-1 < *(int *)(this + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x10),
               *(int *)(this + 0x1c) * 0x50);
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

