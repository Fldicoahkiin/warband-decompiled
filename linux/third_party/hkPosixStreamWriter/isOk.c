// hkPosixStreamWriter::isOk() const  Linux 0x10fce50

/* hkPosixStreamWriter::isOk() const */

uint __thiscall hkPosixStreamWriter::isOk(hkPosixStreamWriter *this)

{
  return ~*(uint *)(this + 0xc) >> 0x1f;
}

