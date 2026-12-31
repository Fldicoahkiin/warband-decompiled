// hkThreadMemory::getMemoryStatistics(hkMemoryAllocator::MemoryStatistics&) const  Linux 0x1120720

/* hkThreadMemory::getMemoryStatistics(hkMemoryAllocator::MemoryStatistics&) const */

void __thiscall hkThreadMemory::getMemoryStatistics(hkThreadMemory *this,MemoryStatistics *param_1)

{
  *(undefined8 *)param_1 = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x10) = 0xffffffffffffffff;
  *(long *)(param_1 + 0x18) =
       (long)(*(int *)(this + 0x120) * *(int *)(this + 0x168)) +
       (long)(*(int *)(this + 0x20) * *(int *)(this + 0x128)) +
       (long)(*(int *)(this + 0x30) * *(int *)(this + 300)) +
       (long)(*(int *)(this + 0x40) * *(int *)(this + 0x130)) +
       (long)(*(int *)(this + 0x50) * *(int *)(this + 0x134)) +
       (long)(*(int *)(this + 0x60) * *(int *)(this + 0x138)) +
       (long)(*(int *)(this + 0x70) * *(int *)(this + 0x13c)) +
       (long)(*(int *)(this + 0x80) * *(int *)(this + 0x140)) +
       (long)(*(int *)(this + 0x90) * *(int *)(this + 0x144)) +
       (long)(*(int *)(this + 0xa0) * *(int *)(this + 0x148)) +
       (long)(*(int *)(this + 0xb0) * *(int *)(this + 0x14c)) +
       (long)(*(int *)(this + 0xc0) * *(int *)(this + 0x150)) +
       (long)(*(int *)(this + 0xd0) * *(int *)(this + 0x154)) +
       (long)(*(int *)(this + 0xe0) * *(int *)(this + 0x158)) +
       (long)(*(int *)(this + 0xf0) * *(int *)(this + 0x15c)) +
       (long)(*(int *)(this + 0x100) * *(int *)(this + 0x160)) +
       (long)(*(int *)(this + 0x110) * *(int *)(this + 0x164));
  *(undefined8 *)(param_1 + 0x20) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x28) = 0xffffffffffffffff;
  return;
}

