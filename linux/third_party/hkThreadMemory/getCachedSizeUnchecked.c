// hkThreadMemory::getCachedSizeUnchecked()  Linux 0x1120b40

/* hkThreadMemory::getCachedSizeUnchecked() */

long __thiscall hkThreadMemory::getCachedSizeUnchecked(hkThreadMemory *this)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  
  auVar1._4_4_ = *(int *)(this + 0x30);
  auVar1._0_4_ = *(int *)(this + 0x20);
  auVar1._8_4_ = *(undefined4 *)(this + 0x40);
  auVar1._12_4_ = *(int *)(this + 0x50);
  auVar2._4_4_ = *(int *)(this + 0x70);
  auVar2._0_4_ = *(int *)(this + 0x60);
  auVar2._8_4_ = *(undefined4 *)(this + 0x80);
  auVar2._12_4_ = *(int *)(this + 0x90);
  auVar3._4_4_ = *(int *)(this + 0xb0);
  auVar3._0_4_ = *(int *)(this + 0xa0);
  auVar3._8_4_ = *(undefined4 *)(this + 0xc0);
  auVar3._12_4_ = *(int *)(this + 0xd0);
  auVar4._4_4_ = *(int *)(this + 0xf0);
  auVar4._0_4_ = *(int *)(this + 0xe0);
  auVar4._8_4_ = *(undefined4 *)(this + 0x100);
  auVar4._12_4_ = *(int *)(this + 0x110);
  return (long)(*(int *)(this + 0x120) * *(int *)(this + 0x168) +
               *(int *)(this + 0xe0) * *(int *)(this + 0x158) +
               *(int *)(this + 0x20) * *(int *)(this + 0x128) +
               *(int *)(this + 0x60) * *(int *)(this + 0x138) +
               *(int *)(this + 0xa0) * *(int *)(this + 0x148) +
               (int)((auVar4._8_8_ & 0xffffffff) * (ulong)*(uint *)(this + 0x160)) +
               (int)((auVar1._8_8_ & 0xffffffff) * (ulong)*(uint *)(this + 0x130)) +
               (int)((auVar2._8_8_ & 0xffffffff) * (ulong)*(uint *)(this + 0x140)) +
               (int)((auVar3._8_8_ & 0xffffffff) * (ulong)*(uint *)(this + 0x150)) +
               *(int *)(this + 0xf0) * *(int *)(this + 0x15c) +
               *(int *)(this + 0x30) * *(int *)(this + 300) +
               *(int *)(this + 0x13c) * *(int *)(this + 0x70) +
               *(int *)(this + 0x14c) * *(int *)(this + 0xb0) +
               *(int *)(this + 0x110) * *(int *)(this + 0x164) +
               *(int *)(this + 0x50) * *(int *)(this + 0x134) +
               *(int *)(this + 0x144) * *(int *)(this + 0x90) +
               *(int *)(this + 0x154) * *(int *)(this + 0xd0));
}

