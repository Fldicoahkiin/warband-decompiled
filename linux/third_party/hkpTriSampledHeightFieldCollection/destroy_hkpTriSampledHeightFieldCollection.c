// hkpTriSampledHeightFieldCollection::~hkpTriSampledHeightFieldCollection()  Linux 0x1221880

/* hkpTriSampledHeightFieldCollection::~hkpTriSampledHeightFieldCollection() */

void __thiscall
hkpTriSampledHeightFieldCollection::~hkpTriSampledHeightFieldCollection
          (hkpTriSampledHeightFieldCollection *this)

{
  uint uVar1;
  long *plVar2;
  bool bVar3;
  
  *(undefined ***)this = &PTR__hkpTriSampledHeightFieldCollection_019c3370;
  *(undefined ***)(this + 0x18) = &PTR__hkpTriSampledHeightFieldCollection_019c3450;
  plVar2 = *(long **)(this + 0x28);
  if (*(short *)((long)plVar2 + 10) != 0) {
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      LOCK();
      bVar3 = uVar1 == *(uint *)(plVar2 + 1);
      if (bVar3) {
        *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar3);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar2 + 0x20))();
    }
  }
  *(undefined4 *)(this + 0x40) = 0;
  if (-1 < (int)*(uint *)(this + 0x44)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x38),
               (*(uint *)(this + 0x44) & 0x3fffffff) * 2);
  }
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x44) = 0x80000000;
  *(undefined ***)(this + 0x18) = &PTR__hkpShapeContainer_019c1e50;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

