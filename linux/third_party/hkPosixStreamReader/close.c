// hkPosixStreamReader::close()  Linux 0x10fcd50

/* hkPosixStreamReader::close() */

void __thiscall hkPosixStreamReader::close(hkPosixStreamReader *this)

{
  if (-1 < *(int *)(this + 0xc)) {
    ::close(*(int *)(this + 0xc));
    *(undefined4 *)(this + 0xc) = 0xffffffff;
    this[0x10] = (hkPosixStreamReader)0x0;
  }
  return;
}

