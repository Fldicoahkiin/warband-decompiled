// VariableIntArrayImplementation::asHalf(int) const  Linux 0x1350510

/* VariableIntArrayImplementation::asHalf(int) const */

undefined4 __thiscall
VariableIntArrayImplementation::asHalf(VariableIntArrayImplementation *this,int param_1)

{
  return *(undefined4 *)(*(long *)(this + 0x20) + (long)param_1 * 4);
}

