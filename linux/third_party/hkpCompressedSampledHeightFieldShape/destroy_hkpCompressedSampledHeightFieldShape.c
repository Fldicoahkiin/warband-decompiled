// hkpCompressedSampledHeightFieldShape::~hkpCompressedSampledHeightFieldShape()  Linux 0x122d780

/* hkpCompressedSampledHeightFieldShape::~hkpCompressedSampledHeightFieldShape() */

void __thiscall
hkpCompressedSampledHeightFieldShape::~hkpCompressedSampledHeightFieldShape
          (hkpCompressedSampledHeightFieldShape *this)

{
  code *UNRECOVERED_JUMPTABLE;
  short sVar1;
  undefined8 *in_FS_OFFSET;
  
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
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18);
  sVar1 = 0xb0;
  if (*(short *)(this + 10) != -1) {
    sVar1 = *(short *)(this + 10);
  }
                    /* WARNING: Could not recover jumptable at 0x0122d812. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this,sVar1,UNRECOVERED_JUMPTABLE);
  return;
}

