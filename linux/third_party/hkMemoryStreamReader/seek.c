// hkMemoryStreamReader::seek(int, hkSeekableStreamReader::SeekWhence)  Linux 0x1389030

/* hkMemoryStreamReader::seek(int, hkSeekableStreamReader::SeekWhence) */

undefined8 __thiscall hkMemoryStreamReader::seek(hkMemoryStreamReader *this,int param_1,int param_3)

{
  if (param_3 == 1) {
    param_1 = param_1 + *(int *)(this + 0x18);
  }
  else if (param_3 == 2) {
    param_1 = *(int *)(this + 0x1c) - param_1;
  }
  else if (param_3 != 0) goto LAB_01389070;
  if (-1 < param_1) {
    if (*(int *)(this + 0x1c) < param_1) {
      *(int *)(this + 0x18) = *(int *)(this + 0x1c);
      this[0x24] = (hkMemoryStreamReader)0x0;
      return 1;
    }
    this[0x24] = (hkMemoryStreamReader)0x0;
    *(int *)(this + 0x18) = param_1;
    return 0;
  }
LAB_01389070:
  this[0x24] = (hkMemoryStreamReader)0x0;
  *(undefined4 *)(this + 0x18) = 0;
  return 1;
}

