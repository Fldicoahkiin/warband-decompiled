// hkpRotationalConstraintData::getRuntimeInfo(hkBool, hkpConstraintData::RuntimeInfo&) const  Linux 0x1248790

/* hkpRotationalConstraintData::getRuntimeInfo(hkBool, hkpConstraintData::RuntimeInfo&) const */

void __thiscall
hkpRotationalConstraintData::getRuntimeInfo(undefined8 param_1,char param_2,uint *param_3)

{
  *param_3 = ~-(uint)(param_2 == '\0') & 0x18;
  param_3[1] = ~-(uint)(param_2 == '\0') & 3;
  return;
}

