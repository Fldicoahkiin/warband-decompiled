// hkpStiffSpringConstraintData::getRuntimeInfo(hkBool, hkpConstraintData::RuntimeInfo&) const  Linux 0x1248b00

/* hkpStiffSpringConstraintData::getRuntimeInfo(hkBool, hkpConstraintData::RuntimeInfo&) const */

void __thiscall
hkpStiffSpringConstraintData::getRuntimeInfo(undefined8 param_1,char param_2,uint *param_3)

{
  *param_3 = ~-(uint)(param_2 == '\0') & 8;
  param_3[1] = (uint)(param_2 != '\0');
  return;
}

