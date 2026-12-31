// hkStringBuf::hkStringBuf()  Linux 0x12a5fe0

/* hkStringBuf::hkStringBuf() */

void __thiscall hkStringBuf::hkStringBuf(hkStringBuf *this)

{
  *(undefined4 *)(this + 0xc) = 0x80000080;
  *(hkStringBuf **)this = this + 0x10;
  *(undefined4 *)(this + 8) = 1;
  this[0x10] = (hkStringBuf)0x0;
  return;
}

