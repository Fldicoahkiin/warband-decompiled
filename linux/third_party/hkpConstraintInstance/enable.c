// hkpConstraintInstance::enable()  Linux 0x124bf50

/* hkpConstraintInstance::enable() */

void __thiscall hkpConstraintInstance::enable(hkpConstraintInstance *this)

{
  hkpResponseModifier::enableConstraint(this,*(hkpConstraintOwner **)(this + 0x10));
  return;
}

