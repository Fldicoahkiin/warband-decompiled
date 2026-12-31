// RealArrayImplementation::setAll(float const*, int)  Linux 0x1351f50

/* RealArrayImplementation::setAll(float const*, int) */

void __thiscall
RealArrayImplementation::setAll(RealArrayImplementation *this,float *param_1,int param_2)

{
  int iVar1;
  
  if ((int)(*(uint *)(this + 0x1c) & 0x3fffffff) < param_2) {
    iVar1 = (*(uint *)(this + 0x1c) & 0x3fffffff) * 2;
    if (iVar1 < param_2) {
      iVar1 = param_2;
    }
    hkArrayUtil::_reserve
              (*(hkMemoryAllocator **)(*(long *)(this + 0x20) + 0x18),this + 0x10,iVar1,4);
  }
  *(int *)(this + 0x18) = param_2;
  hkString::memCpy(*(void **)(this + 0x10),param_1,param_2 * 4);
  return;
}

