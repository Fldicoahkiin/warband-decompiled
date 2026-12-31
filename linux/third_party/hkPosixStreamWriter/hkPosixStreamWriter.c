// hkPosixStreamWriter::hkPosixStreamWriter(int, hkBool)  Linux 0x10fced0

/* hkPosixStreamWriter::hkPosixStreamWriter(int, hkBool) */

void __thiscall
hkPosixStreamWriter::hkPosixStreamWriter
          (hkPosixStreamWriter *this,undefined4 param_1,hkPosixStreamWriter param_3)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined4 *)(this + 0xc) = param_1;
  this[0x10] = param_3;
  *(undefined ***)this = &PTR__hkPosixStreamWriter_0196c4d0;
  return;
}

