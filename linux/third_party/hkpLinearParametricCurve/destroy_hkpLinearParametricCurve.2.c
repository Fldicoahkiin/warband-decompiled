// hkpLinearParametricCurve::~hkpLinearParametricCurve()  Linux 0x1245cb0

/* hkpLinearParametricCurve::~hkpLinearParametricCurve() */

void __thiscall hkpLinearParametricCurve::~hkpLinearParametricCurve(hkpLinearParametricCurve *this)

{
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined ***)this = &PTR__hkpLinearParametricCurve_019c72f0;
  if (-1 < *(int *)(this + 0x4c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x40),
               *(int *)(this + 0x4c) << 2);
  }
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  *(undefined4 *)(this + 0x38) = 0;
  if (-1 < *(int *)(this + 0x3c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x30),
               *(int *)(this + 0x3c) << 4);
  }
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x3c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

