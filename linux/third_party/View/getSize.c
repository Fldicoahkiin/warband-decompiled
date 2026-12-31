// ArrayOfTuplesImplementation::View::getSize() const  Linux 0x1351c30

/* ArrayOfTuplesImplementation::View::getSize() const */

void __thiscall ArrayOfTuplesImplementation::View::getSize(View *this)

{
  Type *this_00;
  
  this_00 = (Type *)(**(code **)(**(long **)(this + 0x10) + 0x10))();
  hkTypeManager::Type::getTupleSize(this_00);
  return;
}

