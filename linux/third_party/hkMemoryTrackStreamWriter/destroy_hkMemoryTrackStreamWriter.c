// hkMemoryTrackStreamWriter::~hkMemoryTrackStreamWriter()  Linux 0x1108430

/* hkMemoryTrackStreamWriter::~hkMemoryTrackStreamWriter() */

void __thiscall
hkMemoryTrackStreamWriter::~hkMemoryTrackStreamWriter(hkMemoryTrackStreamWriter *this)

{
  hkMemoryTrack *this_00;
  undefined8 *in_FS_OFFSET;
  
  *(undefined ***)this = &PTR__hkMemoryTrackStreamWriter_0196cc10;
  if ((*(int *)(this + 0x18) == 0) &&
     (this_00 = *(hkMemoryTrack **)(this + 0x10), this_00 != (hkMemoryTrack *)0x0)) {
    hkMemoryTrack::~hkMemoryTrack(this_00);
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),this_00,0x20);
  }
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

