// hkMemoryStreamReader::peek(void*, int)  Linux 0x13890b0

/* hkMemoryStreamReader::peek(void*, int) */

int __thiscall hkMemoryStreamReader::peek(hkMemoryStreamReader *this,void *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0x1c) - *(int *)(this + 0x18);
  if (param_2 <= iVar1) {
    iVar1 = param_2;
  }
  hkMemUtil::memCpy(param_1,(void *)((long)*(int *)(this + 0x18) + *(long *)(this + 0x10)),iVar1);
  return iVar1;
}

