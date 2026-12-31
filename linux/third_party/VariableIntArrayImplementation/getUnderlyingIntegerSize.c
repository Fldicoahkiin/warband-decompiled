// VariableIntArrayImplementation::getUnderlyingIntegerSize() const  Linux 0x13503a0

/* VariableIntArrayImplementation::getUnderlyingIntegerSize() const */

int __thiscall
VariableIntArrayImplementation::getUnderlyingIntegerSize(VariableIntArrayImplementation *this)

{
  return (-(uint)(*(int *)(this + 0x18) == 0) & 0xfffffffc) + 8;
}

