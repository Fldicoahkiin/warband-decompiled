// hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::~hkpSymmetricAgentLinearCast()  Linux 0x120dee0

/* hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::~hkpSymmetricAgentLinearCast() */

void __thiscall
hkpSymmetricAgentLinearCast<hkpMultiSphereAgent>::~hkpSymmetricAgentLinearCast
          (hkpSymmetricAgentLinearCast<hkpMultiSphereAgent> *this)

{
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__hkpMultiSphereAgent_019c1010;
  if (-1 < *(int *)(this + 0x24)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x18),
               *(int *)(this + 0x24) << 4);
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

