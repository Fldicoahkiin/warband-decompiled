// hkpConstraintInstance::setEnabled(hkBool)  Linux 0x124bf70

/* hkpConstraintInstance::setEnabled(hkBool) */

void __thiscall hkpConstraintInstance::setEnabled(hkpConstraintInstance *this,char param_2)

{
  if (param_2 == '\0') {
    disable(this);
    return;
  }
  enable(this);
  return;
}

