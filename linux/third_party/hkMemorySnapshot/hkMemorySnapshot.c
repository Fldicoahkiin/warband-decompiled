// hkMemorySnapshot::hkMemorySnapshot(hkMemoryAllocator*)  Linux 0x11116a0

/* hkMemorySnapshot::hkMemorySnapshot(hkMemoryAllocator*) */

void __thiscall
hkMemorySnapshot::hkMemorySnapshot(hkMemorySnapshot *this,hkMemoryAllocator *param_1)

{
  *(hkMemoryAllocator **)this = param_1;
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0x80000000;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  *(hkMemoryAllocator **)(this + 0x50) = param_1;
  *(undefined4 *)(this + 0x58) = 0xffffffff;
  *(undefined4 *)(this + 0x5c) = 0xffffffff;
  return;
}

