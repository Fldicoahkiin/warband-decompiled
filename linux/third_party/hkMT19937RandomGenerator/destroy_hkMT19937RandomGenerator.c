// hkMT19937RandomGenerator::~hkMT19937RandomGenerator()  Linux 0x1123d40

/* hkMT19937RandomGenerator::~hkMT19937RandomGenerator() */

void __thiscall hkMT19937RandomGenerator::~hkMT19937RandomGenerator(hkMT19937RandomGenerator *this)

{
  undefined8 *in_FS_OFFSET;
  
  if (*(long *)(this + 8) != 0) {
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),*(long *)(this + 8),0x9c0);
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}

