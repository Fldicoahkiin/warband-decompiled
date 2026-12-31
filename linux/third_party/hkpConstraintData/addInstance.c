// hkpConstraintData::addInstance(hkpConstraintRuntime*, int) const  Linux 0x123c5e0

/* hkpConstraintData::addInstance(hkpConstraintRuntime*, int) const */

void __thiscall
hkpConstraintData::addInstance(hkpConstraintData *this,hkpConstraintRuntime *param_1,int param_2)

{
  if (param_1 == (hkpConstraintRuntime *)0x0) {
    return;
  }
  hkString::memSet(param_1,0,param_2);
  return;
}

