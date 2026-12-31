// hkpConstraintInstance::disable()  Linux 0x124bf60

/* hkpConstraintInstance::disable() */

void __thiscall hkpConstraintInstance::disable(hkpConstraintInstance *this)

{
  hkpResponseModifier::disableConstraint(this,*(hkpConstraintOwner **)(this + 0x10));
  return;
}

