// hkpMoppCodeGenerator::~hkpMoppCodeGenerator()  Linux 0x13164b0

/* hkpMoppCodeGenerator::~hkpMoppCodeGenerator() */

void __thiscall hkpMoppCodeGenerator::~hkpMoppCodeGenerator(hkpMoppCodeGenerator *this)

{
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__hkpMoppCodeGenerator_019cef70;
  if (*(long *)(this + 0x18) != 0) {
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x50) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x50),*(long *)(this + 0x18),
               *(undefined4 *)(this + 0xc));
  }
  *(undefined4 *)(this + 0x28) = 0;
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

