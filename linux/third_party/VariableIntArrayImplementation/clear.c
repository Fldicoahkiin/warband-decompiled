// VariableIntArrayImplementation::clear()  Linux 0x13503b0

/* VariableIntArrayImplementation::clear() */

void __thiscall VariableIntArrayImplementation::clear(VariableIntArrayImplementation *this)

{
  long *plVar1;
  
  *(undefined4 *)(this + 0x28) = 0;
  plVar1 = *(long **)(*(long *)(this + 0x10) + 0x18);
  *(undefined4 *)(this + 0x38) = 0;
  if (-1 < *(int *)(this + 0x3c)) {
    (**(code **)(*plVar1 + 0x28))(plVar1,*(undefined8 *)(this + 0x30),*(int *)(this + 0x3c) << 3);
  }
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x3c) = 0x80000000;
  *(undefined4 *)(this + 0x18) = 0;
  this[0x40] = (VariableIntArrayImplementation)0x0;
  return;
}

