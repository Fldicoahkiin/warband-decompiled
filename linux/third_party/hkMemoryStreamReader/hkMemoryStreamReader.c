// hkMemoryStreamReader::hkMemoryStreamReader(void const*, int, hkMemoryStreamReader::MemoryType)  Linux 0x13891f0

/* hkMemoryStreamReader::hkMemoryStreamReader(void const*, int, hkMemoryStreamReader::MemoryType) */

void __thiscall
hkMemoryStreamReader::hkMemoryStreamReader
          (hkMemoryStreamReader *this,void *param_1,int param_2,int param_4)

{
  void *pvVar1;
  undefined8 *in_FS_OFFSET;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined4 *)(this + 0x18) = 0;
  *(int *)(this + 0x1c) = param_2;
  *(int *)(this + 0x20) = param_4;
  this[0x24] = (hkMemoryStreamReader)0x0;
  *(undefined ***)this = &PTR__hkMemoryStreamReader_019d99b0;
  if (param_4 == 0) {
    pvVar1 = (void *)hkMemoryRouter::easyAlloc
                               (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),param_2);
    *(void **)(this + 0x10) = pvVar1;
    hkString::memCpy(pvVar1,param_1,param_2);
    return;
  }
  *(void **)(this + 0x10) = param_1;
  return;
}

