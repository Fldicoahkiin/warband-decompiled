// hkMemoryStreamReader::skip(int)  Linux 0x1389000

/* hkMemoryStreamReader::skip(int) */

void __thiscall hkMemoryStreamReader::skip(hkMemoryStreamReader *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x1c) - *(int *)(this + 0x18);
  if (param_1 <= iVar1) {
    iVar1 = param_1;
  }
  *(int *)(this + 0x18) = *(int *)(this + 0x18) + iVar1;
  if ((iVar1 == 0) && (param_1 != 0)) {
    this[0x24] = (hkMemoryStreamReader)0x1;
  }
  return;
}

