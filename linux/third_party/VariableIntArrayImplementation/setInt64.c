// VariableIntArrayImplementation::setInt64(int, long)  Linux 0x1357e30

/* VariableIntArrayImplementation::setInt64(int, long) */

void __thiscall
VariableIntArrayImplementation::setInt64
          (VariableIntArrayImplementation *this,int param_1,long param_2)

{
  if (*(int *)(this + 0x18) != 1) {
    _reallocateArray(this);
  }
  this[0x40] = (VariableIntArrayImplementation)0x1;
  *(long *)(*(long *)(this + 0x30) + (long)param_1 * 8) = param_2;
  return;
}

