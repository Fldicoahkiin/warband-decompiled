// hkMemoryTrackStreamWriter::clear()  Linux 0x1107ca0

/* hkMemoryTrackStreamWriter::clear() */

void __thiscall hkMemoryTrackStreamWriter::clear(hkMemoryTrackStreamWriter *this)

{
  hkMemoryTrack::clear(*(hkMemoryTrack **)(this + 0x10));
  return;
}

