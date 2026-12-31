// hkMemoryStreamReader::read(void*, int)  Linux 0x13890e0

/* hkMemoryStreamReader::read(void*, int) */

int __thiscall hkMemoryStreamReader::read(hkMemoryStreamReader *this,void *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x1c) - *(int *)(this + 0x18);
  if (param_2 <= iVar1) {
    iVar1 = param_2;
  }
  hkString::memCpy(param_1,(void *)((long)*(int *)(this + 0x18) + *(long *)(this + 0x10)),iVar1);
  *(int *)(this + 0x18) = *(int *)(this + 0x18) + iVar1;
  if ((iVar1 == 0) && (param_2 != 0)) {
    this[0x24] = (hkMemoryStreamReader)0x1;
  }
  return iVar1;
}

