// hkpSymmetricAgent<hkpBvTreeStreamAgent>::~hkpSymmetricAgent()  Linux 0x11f4050

/* hkpSymmetricAgent<hkpBvTreeStreamAgent>::~hkpSymmetricAgent() */

void __thiscall
hkpSymmetricAgent<hkpBvTreeStreamAgent>::~hkpSymmetricAgent
          (hkpSymmetricAgent<hkpBvTreeStreamAgent> *this)

{
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined ***)this = &PTR__hkpBvTreeStreamAgent_019be410;
  if (-1 < *(int *)(this + 0x4c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x40),
               *(int *)(this + 0x4c) << 3);
  }
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

