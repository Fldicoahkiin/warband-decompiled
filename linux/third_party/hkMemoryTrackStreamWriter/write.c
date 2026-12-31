// hkMemoryTrackStreamWriter::write(void const*, int)  Linux 0x1107ee0

/* hkMemoryTrackStreamWriter::write(void const*, int) */

int __thiscall
hkMemoryTrackStreamWriter::write(hkMemoryTrackStreamWriter *this,void *param_1,int param_2)

{
  hkMemoryTrack::write(*(hkMemoryTrack **)(this + 0x10),param_1,param_2);
  return param_2;
}

