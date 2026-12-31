// hkPosixStreamWriter::close()  Linux 0x10fcf50

/* hkPosixStreamWriter::close() */

void __thiscall hkPosixStreamWriter::close(hkPosixStreamWriter *this)

{
  if ((-1 < *(int *)(this + 0xc)) && (this[0x10] != (hkPosixStreamWriter)0x0)) {
    ::close(*(int *)(this + 0xc));
    *(undefined4 *)(this + 0xc) = 0xffffffff;
  }
  return;
}

