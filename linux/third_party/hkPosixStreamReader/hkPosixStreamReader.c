// hkPosixStreamReader::hkPosixStreamReader(int)  Linux 0x10fccc0

/* hkPosixStreamReader::hkPosixStreamReader(int) */

void __thiscall hkPosixStreamReader::hkPosixStreamReader(hkPosixStreamReader *this,int param_1)

{
  *(int *)(this + 0xc) = param_1;
  *(undefined4 *)(this + 8) = 0xffff0001;
  this[0x10] = (hkPosixStreamReader)((byte)~(byte)((uint)param_1 >> 0x18) >> 7);
  *(undefined ***)this = &PTR__hkPosixStreamReader_0196c390;
  return;
}

