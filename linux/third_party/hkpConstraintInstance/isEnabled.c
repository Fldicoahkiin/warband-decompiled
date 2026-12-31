// hkpConstraintInstance::isEnabled()  Linux 0x124bf90

/* hkpConstraintInstance::isEnabled() */

bool __thiscall hkpConstraintInstance::isEnabled(hkpConstraintInstance *this)

{
  long lVar1;
  
  lVar1 = hkpWorldConstraintUtil::findModifier(this,0x23);
  return lVar1 == 0;
}

