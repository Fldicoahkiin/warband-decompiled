// hkp6DofConstraintData::hkp6DofConstraintData(hkFinishLoadedObjectFlag)  Linux 0x1240870

/* hkp6DofConstraintData::hkp6DofConstraintData(hkFinishLoadedObjectFlag) */

void __thiscall
hkp6DofConstraintData::hkp6DofConstraintData(hkp6DofConstraintData *this,int param_2)

{
  hkpConstraintData::hkpConstraintData();
  *(undefined ***)this = &PTR__hkp6DofConstraintData_019c6870;
  Blueprints::Blueprints((Blueprints *)(this + 0x20),param_2);
  *(undefined8 *)(this + 0x2a0) = 0;
  *(undefined4 *)(this + 0x2a8) = 0;
  *(undefined4 *)(this + 0x2ac) = 0x80000000;
  if (param_2 == 0) {
    return;
  }
  afterReflectNew(this);
  return;
}

