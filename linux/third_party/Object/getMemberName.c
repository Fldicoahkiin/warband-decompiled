// StructArrayImplementation::Object::getMemberName(int) const  Linux 0x1351120

/* StructArrayImplementation::Object::getMemberName(int) const */

undefined8 __thiscall StructArrayImplementation::Object::getMemberName(Object *this,int param_1)

{
  return *(undefined8 *)((long)param_1 * 0x10 + *(long *)(*(long *)(this + 0x10) + 0x10));
}

