// hkPosixStreamWriter::~hkPosixStreamWriter()  Linux 0x10fcfc0

/* hkPosixStreamWriter::~hkPosixStreamWriter() */

void __thiscall hkPosixStreamWriter::~hkPosixStreamWriter(hkPosixStreamWriter *this)

{
  *(undefined ***)this = &PTR__hkPosixStreamWriter_0196c4d0;
  close(this);
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

