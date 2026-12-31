// VariableIntArrayImplementation::setHalf(int, hkHalf)  Linux 0x1350500

/* VariableIntArrayImplementation::setHalf(int, hkHalf) */

void __thiscall
VariableIntArrayImplementation::setHalf
          (VariableIntArrayImplementation *this,int param_1,ushort param_3)

{
  *(uint *)(*(long *)(this + 0x20) + (long)param_1 * 4) = (uint)param_3;
  return;
}

