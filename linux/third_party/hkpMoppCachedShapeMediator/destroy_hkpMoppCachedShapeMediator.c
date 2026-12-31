// hkpMoppCachedShapeMediator::~hkpMoppCachedShapeMediator()  Linux 0x12c7880

/* hkpMoppCachedShapeMediator::~hkpMoppCachedShapeMediator() */

void __thiscall
hkpMoppCachedShapeMediator::~hkpMoppCachedShapeMediator(hkpMoppCachedShapeMediator *this)

{
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__hkpMoppCachedShapeMediator_019ce250;
  if (-1 < (int)*(uint *)(this + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x10),
               (*(uint *)(this + 0x1c) & 0x3fffffff) * 0x6c);
  }
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

