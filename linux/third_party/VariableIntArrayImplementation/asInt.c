// VariableIntArrayImplementation::asInt(int) const  Linux 0x13504a0

/* VariableIntArrayImplementation::asInt(int) const */

undefined4 __thiscall
VariableIntArrayImplementation::asInt(VariableIntArrayImplementation *this,int param_1)

{
  if (*(int *)(this + 0x18) == 0) {
    return *(undefined4 *)(*(long *)(this + 0x20) + (long)param_1 * 4);
  }
  if (*(int *)(this + 0x18) == 1) {
    return *(undefined4 *)(*(long *)(this + 0x30) + (long)param_1 * 8);
  }
  return 0;
}

