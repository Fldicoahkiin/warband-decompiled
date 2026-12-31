// hkpWheelConstraintData::getRuntimeInfo(hkBool, hkpConstraintData::RuntimeInfo&) const  Linux 0x1248e40

/* hkpWheelConstraintData::getRuntimeInfo(hkBool, hkpConstraintData::RuntimeInfo&) const */

void __thiscall
hkpWheelConstraintData::getRuntimeInfo(undefined8 param_1,char param_2,uint *param_3)

{
  *param_3 = ~-(uint)(param_2 == '\0') & 0x30;
  param_3[1] = ~-(uint)(param_2 == '\0') & 6;
  return;
}

