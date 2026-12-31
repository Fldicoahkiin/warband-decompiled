// hkBinaryPackfileReader::~hkBinaryPackfileReader()  Linux 0x11c4a10

/* hkBinaryPackfileReader::~hkBinaryPackfileReader() */

void __thiscall hkBinaryPackfileReader::~hkBinaryPackfileReader(hkBinaryPackfileReader *this)

{
  uint uVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 *in_FS_OFFSET;
  bool bVar4;
  
  *(undefined ***)this = &PTR__hkBinaryPackfileReader_019bb8b0;
  if (*(long **)(this + 0xe8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0xe8) + 8))();
  }
  puVar2 = *(undefined8 **)(this + 0xe0);
  if (puVar2 != (undefined8 *)0x0) {
    *(undefined4 *)(puVar2 + 1) = 0;
    if (-1 < *(int *)((long)puVar2 + 0xc)) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*puVar2,*(int *)((long)puVar2 + 0xc) << 4);
    }
    *puVar2 = 0;
    *(undefined4 *)((long)puVar2 + 0xc) = 0x80000000;
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),puVar2,0x10);
  }
  plVar3 = *(long **)(this + 0x28);
  if (*(short *)((long)plVar3 + 10) != 0) {
    do {
      uVar1 = *(uint *)(plVar3 + 1);
      LOCK();
      bVar4 = uVar1 == *(uint *)(plVar3 + 1);
      if (bVar4) {
        *(uint *)(plVar3 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar4);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar3 + 0x20))();
    }
  }
  *(undefined4 *)(this + 0x100) = 0;
  if (-1 < (int)*(uint *)(this + 0x104)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0xf8),
               (*(uint *)(this + 0x104) & 0x3fffffff) * 2);
  }
  plVar3 = *(long **)(this + 0xf0);
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0x104) = 0x80000000;
  if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
    do {
      uVar1 = *(uint *)(plVar3 + 1);
      LOCK();
      bVar4 = uVar1 == *(uint *)(plVar3 + 1);
      if (bVar4) {
        *(uint *)(plVar3 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar4);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar3 + 0x20))();
    }
  }
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  if (-1 < *(int *)(this + 0x54)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x48),
               *(int *)(this + 0x54) << 3);
  }
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x54) = 0x80000000;
  hkPackfileReader::~hkPackfileReader((hkPackfileReader *)this);
  return;
}

