// hkPosixStreamWriter::flush()  Linux 0x10fceb0

/* hkPosixStreamWriter::flush() */

void __thiscall hkPosixStreamWriter::flush(hkPosixStreamWriter *this)

{
  if (*(int *)(this + 0xc) < 0) {
    return;
  }
  fsync(*(int *)(this + 0xc));
  return;
}

