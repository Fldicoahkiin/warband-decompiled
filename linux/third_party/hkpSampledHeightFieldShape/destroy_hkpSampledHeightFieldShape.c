// hkpSampledHeightFieldShape::~hkpSampledHeightFieldShape()  Linux 0x1212ce0

/* hkpSampledHeightFieldShape::~hkpSampledHeightFieldShape() */

void __thiscall
hkpSampledHeightFieldShape::~hkpSampledHeightFieldShape(hkpSampledHeightFieldShape *this)

{
  int *piVar1;
  int iVar2;
  
  *(undefined ***)this = &PTR__hkpSampledHeightFieldShape_019c1950;
  iVar2 = *(int *)(this + 0x20) + -1;
  if (-1 < iVar2) {
    piVar1 = (int *)(*(long *)(this + 0x18) + 0xc + (long)iVar2 * 0x18);
    do {
      piVar1[-1] = 0;
      if (-1 < *piVar1) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar1 + -3),*piVar1 << 4);
      }
      iVar2 = iVar2 + -1;
      piVar1[-3] = 0;
      piVar1[-2] = 0;
      *piVar1 = -0x80000000;
      piVar1 = piVar1 + -6;
    } while (iVar2 != -1);
  }
  *(undefined4 *)(this + 0x20) = 0;
  if (-1 < *(int *)(this + 0x24)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x18),
               *(int *)(this + 0x24) * 0x18);
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

