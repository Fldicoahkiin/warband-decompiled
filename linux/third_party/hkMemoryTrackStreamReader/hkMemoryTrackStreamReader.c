// hkMemoryTrackStreamReader::hkMemoryTrackStreamReader(hkMemoryTrack const*, hkMemoryTrackStreamReader::MemoryType, bool)  Linux 0x1108230

/* hkMemoryTrackStreamReader::hkMemoryTrackStreamReader(hkMemoryTrack const*,
   hkMemoryTrackStreamReader::MemoryType, bool) */

void __thiscall
hkMemoryTrackStreamReader::hkMemoryTrackStreamReader
          (hkMemoryTrackStreamReader *this,undefined8 param_1,undefined4 param_3,
          hkMemoryTrackStreamReader param_4)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined4 *)(this + 0x1c) = param_3;
  *(undefined8 *)(this + 0x10) = param_1;
  *(undefined4 *)(this + 0x18) = 0xffffffff;
  this[0x20] = param_4;
  *(undefined ***)this = &PTR__hkMemoryTrackStreamReader_0196cd10;
  return;
}

