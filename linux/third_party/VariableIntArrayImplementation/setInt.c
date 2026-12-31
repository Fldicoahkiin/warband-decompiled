// VariableIntArrayImplementation::setInt(int, int)  Linux 0x1350520

/* VariableIntArrayImplementation::setInt(int, int) */

void __thiscall
VariableIntArrayImplementation::setInt(VariableIntArrayImplementation *this,int param_1,int param_2)

{
  undefined4 in_register_00000034;
  
  if (*(int *)(this + 0x18) == 0) {
    *(int *)(*(long *)(this + 0x20) + (long)param_1 * 4) = param_2;
    this[0x40] = (VariableIntArrayImplementation)0x1;
    return;
  }
  (**(code **)(*(long *)this + 0xa8))(this,CONCAT44(in_register_00000034,param_1),(long)param_2);
  this[0x40] = (VariableIntArrayImplementation)0x1;
  return;
}

