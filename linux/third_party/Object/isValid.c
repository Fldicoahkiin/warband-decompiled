// StructArrayImplementation::Object::isValid(int) const  Linux 0x1351100

/* StructArrayImplementation::Object::isValid(int) const */

bool __thiscall StructArrayImplementation::Object::isValid(Object *this,int param_1)

{
  return param_1 < *(int *)(*(long *)(this + 0x10) + 0x18);
}

