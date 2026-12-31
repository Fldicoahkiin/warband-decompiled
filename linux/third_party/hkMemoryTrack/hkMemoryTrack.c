// hkMemoryTrack::hkMemoryTrack(int)  Linux 0x1107bd0

/* hkMemoryTrack::hkMemoryTrack(int) */

void __thiscall hkMemoryTrack::hkMemoryTrack(hkMemoryTrack *this,int param_1)

{
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(int *)(this + 4) = param_1;
  *(int *)this = param_1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  return;
}

