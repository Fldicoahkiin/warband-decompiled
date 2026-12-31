// hkpSymmetricAgentLinearCast<hkpListAgent>::~hkpSymmetricAgentLinearCast()  Linux 0x1209a50

/* hkpSymmetricAgentLinearCast<hkpListAgent>::~hkpSymmetricAgentLinearCast() */

void __thiscall
hkpSymmetricAgentLinearCast<hkpListAgent>::~hkpSymmetricAgentLinearCast
          (hkpSymmetricAgentLinearCast<hkpListAgent> *this)

{
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined ***)this = &PTR__hkpListAgent_019c04b0;
  if (-1 < *(int *)(this + 0x2c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x20),
               *(int *)(this + 0x2c) << 3);
  }
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

