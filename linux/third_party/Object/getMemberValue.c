// StructArrayImplementation::Object::getMemberValue(int) const  Linux 0x1351140

/* StructArrayImplementation::Object::getMemberValue(int) const */

undefined1  [16] __thiscall
StructArrayImplementation::Object::getMemberValue(Object *this,int param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = *(undefined8 *)((long)param_1 * 0x10 + *(long *)(*(long *)(this + 0x10) + 0x10));
  auVar1._0_8_ = this;
  return auVar1;
}

