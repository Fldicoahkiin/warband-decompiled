// hkpStorageSampledHeightFieldShape::~hkpStorageSampledHeightFieldShape()  Linux 0x121f580

/* hkpStorageSampledHeightFieldShape::~hkpStorageSampledHeightFieldShape() */

void __thiscall
hkpStorageSampledHeightFieldShape::~hkpStorageSampledHeightFieldShape
          (hkpStorageSampledHeightFieldShape *this)

{
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined ***)this = &PTR__hkpStorageSampledHeightFieldShape_019c2d70;
  if (-1 < *(int *)(this + 0x9c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x90),
               *(int *)(this + 0x9c) << 2);
  }
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x9c) = 0x80000000;
  hkpSampledHeightFieldShape::~hkpSampledHeightFieldShape((hkpSampledHeightFieldShape *)this);
  return;
}

