// PointerArrayImplementation::asObject(int) const  Linux 0x1350fe0

/* PointerArrayImplementation::asObject(int) const */

undefined8 __thiscall
PointerArrayImplementation::asObject(PointerArrayImplementation *this,int param_1)

{
  return *(undefined8 *)(*(long *)(this + 0x10) + (long)param_1 * 8);
}

