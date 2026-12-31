// hkBufferedStreamWriter::hkBufferedStreamWriter(void*, int, hkBool)  Linux 0x1109790

/* hkBufferedStreamWriter::hkBufferedStreamWriter(void*, int, hkBool) */

void __thiscall
hkBufferedStreamWriter::hkBufferedStreamWriter
          (hkBufferedStreamWriter *this,void *param_1,int param_2,char param_4)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(void **)(this + 0x18) = param_1;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__hkBufferedStreamWriter_0196ced0;
  if (param_4 == '\0') {
    *(int *)(this + 0x24) = param_2;
    this[0x28] = (hkBufferedStreamWriter)0x0;
    return;
  }
  this[0x28] = (hkBufferedStreamWriter)0x0;
  *(int *)(this + 0x24) = param_2 + -1;
  hkString::memSet(param_1,0,param_2);
  return;
}

