// VariableIntArrayImplementation::getSize() const  Linux 0x1350470

/* VariableIntArrayImplementation::getSize() const */

undefined4 __thiscall VariableIntArrayImplementation::getSize(VariableIntArrayImplementation *this)

{
  if (*(int *)(this + 0x18) == 0) {
    return *(undefined4 *)(this + 0x28);
  }
  if (*(int *)(this + 0x18) == 1) {
    return *(undefined4 *)(this + 0x38);
  }
  return 0;
}

