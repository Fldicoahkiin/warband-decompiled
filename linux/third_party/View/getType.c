// ArrayOfTuplesImplementation::View::getType() const  Linux 0x13506e0

/* ArrayOfTuplesImplementation::View::getType() const */

undefined8 __thiscall ArrayOfTuplesImplementation::View::getType(View *this)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(long **)(this + 0x10) + 0x10))();
  return *(undefined8 *)(lVar1 + 8);
}

