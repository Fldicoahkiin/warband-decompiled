// BasicArrayImplementation<unsigned char>::reserve(int)  Linux 0x1351940

/* BasicArrayImplementation<unsigned char>::reserve(int) */

void __thiscall
BasicArrayImplementation<unsigned_char>::reserve
          (BasicArrayImplementation<unsigned_char> *this,int param_1)

{
  int iVar1;
  
  if ((int)(*(uint *)(this + 0x1c) & 0x3fffffff) < param_1) {
    iVar1 = (*(uint *)(this + 0x1c) & 0x3fffffff) * 2;
    if (param_1 <= iVar1) {
      param_1 = iVar1;
    }
    hkArrayUtil::_reserve
              (*(hkMemoryAllocator **)(*(long *)(this + 0x20) + 0x18),this + 0x10,param_1,1);
  }
  return;
}

