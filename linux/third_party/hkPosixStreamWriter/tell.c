// hkPosixStreamWriter::tell() const  Linux 0x10fce70

/* hkPosixStreamWriter::tell() const */

void __thiscall hkPosixStreamWriter::tell(hkPosixStreamWriter *this)

{
  lseek(*(int *)(this + 0xc),0,1);
  return;
}

