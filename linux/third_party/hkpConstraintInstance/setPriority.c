// hkpConstraintInstance::setPriority(hkpConstraintInstance::ConstraintPriority)  Linux 0x124b9c0

/* hkpConstraintInstance::setPriority(hkpConstraintInstance::ConstraintPriority) */

void __thiscall
hkpConstraintInstance::setPriority(hkpConstraintInstance *this,hkpConstraintInstance param_2)

{
  this[0x38] = param_2;
  if (*(long *)(this + 0x60) != 0) {
    *(hkpConstraintInstance *)(*(long *)(this + 0x60) + 0x23) = param_2;
  }
  return;
}

