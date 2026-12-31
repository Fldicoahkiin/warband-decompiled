// hkMemoryTrackStreamWriter::tell() const  Linux 0x1108290

/* hkMemoryTrackStreamWriter::tell() const */

int __thiscall hkMemoryTrackStreamWriter::tell(hkMemoryTrackStreamWriter *this)

{
  int *piVar1;
  
  piVar1 = *(int **)(this + 0x10);
  return (piVar1[6] + -1 + piVar1[3]) * *piVar1 + piVar1[1];
}

