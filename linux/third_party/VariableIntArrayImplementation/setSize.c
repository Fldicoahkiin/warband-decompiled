// VariableIntArrayImplementation::setSize(int)  Linux 0x1355690

/* VariableIntArrayImplementation::setSize(int) */

void __thiscall
VariableIntArrayImplementation::setSize(VariableIntArrayImplementation *this,int param_1)

{
  ulong local_20 [2];
  
  if (*(int *)(this + 0x18) == 0) {
    local_20[0] = local_20[0] & 0xffffffff00000000;
    hkArrayBase<int>::_setSize
              ((hkArrayBase<int> *)(this + 0x20),
               *(hkMemoryAllocator **)(*(long *)(this + 0x10) + 0x18),param_1,(int *)local_20);
  }
  else if (*(int *)(this + 0x18) == 1) {
    local_20[0] = 0;
    hkArrayBase<long>::_setSize
              ((hkArrayBase<long> *)(this + 0x30),
               *(hkMemoryAllocator **)(*(long *)(this + 0x10) + 0x18),param_1,(long *)local_20);
  }
  if (param_1 == 0) {
    this[0x40] = (VariableIntArrayImplementation)0x0;
  }
  return;
}

