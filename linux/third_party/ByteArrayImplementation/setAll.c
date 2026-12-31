// ByteArrayImplementation::setAll(unsigned char const*, int)  Linux 0x13520d0

/* ByteArrayImplementation::setAll(unsigned char const*, int) */

void __thiscall
ByteArrayImplementation::setAll(ByteArrayImplementation *this,uchar *param_1,int param_2)

{
  int iVar1;
  
  if ((int)(*(uint *)(this + 0x1c) & 0x3fffffff) < param_2) {
    iVar1 = (*(uint *)(this + 0x1c) & 0x3fffffff) * 2;
    if (iVar1 < param_2) {
      iVar1 = param_2;
    }
    hkArrayUtil::_reserve
              (*(hkMemoryAllocator **)(*(long *)(this + 0x20) + 0x18),this + 0x10,iVar1,1);
  }
  *(int *)(this + 0x18) = param_2;
  hkString::memCpy(*(void **)(this + 0x10),param_1,param_2);
  return;
}

