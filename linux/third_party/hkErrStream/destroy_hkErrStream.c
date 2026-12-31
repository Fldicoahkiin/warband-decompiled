// hkErrStream::~hkErrStream()  Linux 0x10f6cd0

/* hkErrStream::~hkErrStream() */

void __thiscall hkErrStream::~hkErrStream(hkErrStream *this)

{
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__hkErrStream_0196b9d0;
  hkOstream::~hkOstream((hkOstream *)this);
  return;
}

