// hkpCompressedSampledHeightFieldShape::~hkpCompressedSampledHeightFieldShape()  Linux 0x122d820

/* hkpCompressedSampledHeightFieldShape::~hkpCompressedSampledHeightFieldShape() */

void __thiscall
hkpCompressedSampledHeightFieldShape::~hkpCompressedSampledHeightFieldShape
          (hkpCompressedSampledHeightFieldShape *this)

{
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined ***)this = &PTR__hkpCompressedSampledHeightFieldShape_019c3a70;
  if (-1 < (int)*(uint *)(this + 0x9c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x90),
               (*(uint *)(this + 0x9c) & 0x3fffffff) * 2);
  }
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x9c) = 0x80000000;
  hkpSampledHeightFieldShape::~hkpSampledHeightFieldShape((hkpSampledHeightFieldShape *)this);
  return;
}

