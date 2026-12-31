// hkPosixStreamReader::~hkPosixStreamReader()  Linux 0x10fcd70

/* hkPosixStreamReader::~hkPosixStreamReader() */

void __thiscall hkPosixStreamReader::~hkPosixStreamReader(hkPosixStreamReader *this)

{
  *(undefined ***)this = &PTR__hkPosixStreamReader_0196c390;
  close(this);
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

