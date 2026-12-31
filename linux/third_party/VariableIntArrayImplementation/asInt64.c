// VariableIntArrayImplementation::asInt64(int) const  Linux 0x13504d0

/* VariableIntArrayImplementation::asInt64(int) const */

long __thiscall
VariableIntArrayImplementation::asInt64(VariableIntArrayImplementation *this,int param_1)

{
  if (*(int *)(this + 0x18) == 0) {
    return (long)*(int *)(*(long *)(this + 0x20) + (long)param_1 * 4);
  }
  if (*(int *)(this + 0x18) == 1) {
    return *(long *)(*(long *)(this + 0x30) + (long)param_1 * 8);
  }
  return 0;
}

