// hkMemoryTrackStreamReader::~hkMemoryTrackStreamReader()  Linux 0x1107cf0

/* hkMemoryTrackStreamReader::~hkMemoryTrackStreamReader() */

void __thiscall
hkMemoryTrackStreamReader::~hkMemoryTrackStreamReader(hkMemoryTrackStreamReader *this)

{
  hkMemoryTrack *this_00;
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__hkMemoryTrackStreamReader_0196cd10;
  if ((*(int *)(this + 0x1c) == 1) &&
     (this_00 = *(hkMemoryTrack **)(this + 0x10), this_00 != (hkMemoryTrack *)0x0)) {
    hkMemoryTrack::~hkMemoryTrack(this_00);
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this_00,0x20);
  }
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

