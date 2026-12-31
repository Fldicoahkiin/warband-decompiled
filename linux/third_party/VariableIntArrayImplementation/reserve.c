// VariableIntArrayImplementation::reserve(int)  Linux 0x1352450

/* VariableIntArrayImplementation::reserve(int) */

void __thiscall
VariableIntArrayImplementation::reserve(VariableIntArrayImplementation *this,int param_1)

{
  int iVar1;
  
  if (*(int *)(this + 0x18) == 0) {
    if ((int)(*(uint *)(this + 0x2c) & 0x3fffffff) < param_1) {
      iVar1 = (*(uint *)(this + 0x2c) & 0x3fffffff) * 2;
      if (param_1 <= iVar1) {
        param_1 = iVar1;
      }
      hkArrayUtil::_reserve
                (*(hkMemoryAllocator **)(*(long *)(this + 0x10) + 0x18),this + 0x20,param_1,4);
    }
  }
  else if (*(int *)(this + 0x18) == 1) {
    if ((int)(*(uint *)(this + 0x3c) & 0x3fffffff) < param_1) {
      iVar1 = (*(uint *)(this + 0x3c) & 0x3fffffff) * 2;
      if (param_1 <= iVar1) {
        param_1 = iVar1;
      }
      hkArrayUtil::_reserve
                (*(hkMemoryAllocator **)(*(long *)(this + 0x10) + 0x18),this + 0x30,param_1,8);
      return;
    }
  }
  return;
}

